"""Regression tests for the repository's runnable C/C++ examples.

Run from the repository root:

    python -m unittest discover -s tests -v

The C examples are compiled with the local GCC toolchain. Override the
compilers with the CC and CXX environment variables when needed.
"""

import os
from pathlib import Path
import shutil
import subprocess
import unittest
import uuid


ROOT = Path(__file__).resolve().parents[1]

SOURCES = {
    "bubble_c_study": ("c", "C学习/C学习/源.c"),
    "bubble_c_experiment": ("c", "C语言试验/源.c"),
    "bubble_c_relearn": ("c", "c learn1/c learn1/代码源.c"),
    "findmax": ("c", "C练习/C练习/代码练习源.c"),
    "calculator": ("c", "c learn/源.c"),
    "hello_cpp": ("cxx", "C++编程实验/main.cpp"),
}

BUBBLE_PROGRAMS = (
    "bubble_c_study",
    "bubble_c_experiment",
    "bubble_c_relearn",
)


class RunnablePrograms(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        # Keep the short-lived build directory on the same filesystem as the
        # repository so restricted Windows environments can execute it.
        cls.build_dir = ROOT / (
            f".qingyu-c-tests-{os.getpid()}-{uuid.uuid4().hex[:8]}"
        )
        cls.build_dir.mkdir()
        cls.programs = {}
        suffix = ".exe" if os.name == "nt" else ""
        compilers = {
            "c": os.environ.get("CC", "gcc"),
            "cxx": os.environ.get("CXX", "g++"),
        }

        try:
            for name, (language, relative_path) in SOURCES.items():
                compiler = compilers[language]
                if shutil.which(compiler) is None:
                    raise unittest.SkipTest(f"compiler not found: {compiler}")

                source = ROOT / relative_path
                executable = cls.build_dir / f"{name}{suffix}"
                standard = "-std=c11" if language == "c" else "-std=c++17"
                command = [
                    compiler,
                    standard,
                    "-Wall",
                    "-Wextra",
                    "-Wpedantic",
                    "-Werror",
                    str(source),
                    "-o",
                    str(executable),
                ]

                result = subprocess.run(
                    command,
                    capture_output=True,
                    text=True,
                    encoding="utf-8",
                    errors="replace",
                    timeout=30,
                )
                if result.returncode != 0:
                    raise AssertionError(
                        f"failed to compile {relative_path}:\n"
                        f"{result.stdout}{result.stderr}"
                    )
                cls.programs[name] = executable
        except BaseException:
            shutil.rmtree(cls.build_dir, ignore_errors=True)
            raise

    @classmethod
    def tearDownClass(cls):
        shutil.rmtree(cls.build_dir, ignore_errors=True)

    def run_program(self, name, stdin=""):
        return subprocess.run(
            [str(self.programs[name])],
            input=stdin,
            capture_output=True,
            text=True,
            encoding="utf-8",
            errors="replace",
            timeout=10,
        )

    def assert_rejected(self, name, stdin):
        result = self.run_program(name, stdin)
        self.assertNotEqual(result.returncode, 0)
        self.assertEqual(result.stdout, "")
        self.assertTrue(result.stderr.strip(), "expected a diagnostic on stderr")

    def test_bubble_sort_valid_inputs_and_large_n(self):
        reversed_256 = " ".join(str(value) for value in range(256, 0, -1))
        cases = [
            ("8\n5 -1 3 3 0 -9 12 2\n", "-9 -1 0 2 3 3 5 12\n"),
            ("1\n-7\n", "-7\n"),
            ("0\n", "\n"),
            (
                f"256\n{reversed_256}\n",
                " ".join(str(value) for value in range(1, 257)) + "\n",
            ),
        ]
        for name in BUBBLE_PROGRAMS:
            for stdin, expected in cases:
                with self.subTest(program=name, stdin=stdin[:20]):
                    result = self.run_program(name, stdin)
                    self.assertEqual(result.returncode, 0, result.stderr)
                    self.assertEqual(result.stdout, expected)
                    self.assertEqual(result.stderr, "")

    def test_bubble_sort_rejects_bad_input(self):
        cases = ["", "abc\n", "-1\n", "4\n1 2 3\n", "3\n1 2 x\n"]
        for name in BUBBLE_PROGRAMS:
            for stdin in cases:
                with self.subTest(program=name, stdin=stdin):
                    self.assert_rejected(name, stdin)

    def test_findmax_valid_inputs_and_large_n(self):
        ascending_300 = " ".join(str(value) for value in range(1, 301))
        cases = [
            ("1\n-7\n", "-7\n"),
            ("6\n-10 -2 -30 -2 -100 -7\n", "-2\n"),
            (f"300\n{ascending_300}\n", "300\n"),
        ]
        for stdin, expected in cases:
            with self.subTest(stdin=stdin[:20]):
                result = self.run_program("findmax", stdin)
                self.assertEqual(result.returncode, 0, result.stderr)
                self.assertEqual(result.stdout, expected)
                self.assertEqual(result.stderr, "")

    def test_findmax_rejects_missing_or_invalid_input(self):
        for stdin in ("", "abc\n", "-2\n", "0\n", "3\n1 2\n", "2\n1 x\n"):
            with self.subTest(stdin=stdin):
                self.assert_rejected("findmax", stdin)

    def test_calculator_valid_expressions(self):
        cases = [
            ("1+2\n", "3\n"),
            (" 12 \t -   30  \n", "-18\n"),
            ("-5 - -8\n", "3\n"),
            ("+7 + -2\n", "5\n"),
            ("2147483647 + 1\n", "2147483648\n"),
            ("-2147483648 - 1\n", "-2147483649\n"),
        ]
        for stdin, expected in cases:
            with self.subTest(stdin=stdin):
                result = self.run_program("calculator", stdin)
                self.assertEqual(result.returncode, 0)
                self.assertEqual(result.stdout, expected)
                self.assertEqual(result.stderr, "")

    def test_calculator_reports_invalid_expression(self):
        for stdin in ("4 * 2\n", "4 +\n", "4 2\n", "x + y\n", "4 + x\n", "\n"):
            with self.subTest(stdin=stdin):
                result = self.run_program("calculator", stdin)
                self.assertEqual(result.returncode, 0)
                self.assertEqual(result.stdout, "error!\n")
                self.assertEqual(result.stderr, "")

    def test_hello_cpp_still_runs(self):
        result = self.run_program("hello_cpp")
        self.assertEqual(result.returncode, 0)
        self.assertEqual(result.stdout, "Hello, C++!\n")
        self.assertEqual(result.stderr, "")


if __name__ == "__main__":
    unittest.main(verbosity=2)
