#define _CRT_SECURE_NO_WARNINGS


//第 5 题 ★★：判断素数（函数版）
//#include <stdio.h>
//int isprime(int n) {
//	if (n < 2) return 0;
//	for (int i = 2; i < n; i++) {
//		if (n % i == 0) return 0;
//	}
//	return 1;
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	if (isprime(n))
//		printf("YES\n");
//	else
//		printf("NO\n");
//	return 0;
//}





//第 6 题 ★★：求两个数的最大公约数
//#include <stdio.h>
//int gcd(int a, int b) {//辗转相除法求最大公约数
//	while (b != 0) {
//		int t = a % b;
//		a = b;
//		b = t;
//	}
//	return a;//返回值一定要写在循环之外
//}
//int main(void) {
//	int x, y;
//	scanf("%d %d", &x, &y);
//	printf("%d\n", gcd(x, y));
//	return 0;
//}



//#include <stdio.h>
//int gcd(int a, int b){
//	while (b != 0) {
//		int t = a % b;
//		a = b;
//		b = t;
//	}
//	return a;
//}
//int main(void) {
//	int x, y;
//	scanf("%d %d", &x, &y);
//	printf("%d\n", gcd(x, y));
//	return 0;
//}



//第 7 题 ★★：函数组合 —— 水仙花数批量判断
















//#include <stdio.h>
//int isprime(int n) {
//	if (n < 2) return 0;
//	for (int i = 2; i < n; i++) {
//		if (n % i == 0) return 0;
//	}
//	return 1;
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	if (isprime(n)) printf("YES\n");
//	else printf("NO\n");
//	return 0;
//}






#include <stdio.h>
#include <stdlib.h>

int main(void) {
	/* 在此编写 Day 9：冒泡排序 */
	int n;
	if (scanf("%d", &n) != 1 || n < 0) {
		fprintf(stderr, "invalid input: n must be a non-negative integer\n");
		return EXIT_FAILURE;
	}
	if ((size_t)n > (size_t)-1 / sizeof(int)) {
		fprintf(stderr, "input is too large\n");
		return EXIT_FAILURE;
	}
	/* 按实际 n 申请空间，避免用固定长度数组替输入规模设上限 */
	int* arr = NULL;
	if (n > 0) {
		arr = malloc((size_t)n * sizeof(*arr));
		if (arr == NULL) {
			fprintf(stderr, "out of memory\n");
			return EXIT_FAILURE;
		}
	}
	for (int i = 0; i < n; i++) {
		if (scanf("%d", &arr[i]) != 1) {
			fprintf(stderr, "invalid input: expected %d integers\n", n);
			free(arr);
			return EXIT_FAILURE;
		}
	}
	for (int i = 0; i < n - 1; i++) {//冒泡排序核心
		for (int j = 0; j < n - i - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				int t = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = t;
			}
		}
	}
	for (int i = 0; i < n; i++) {
		if (i > 0) printf(" ");
		printf("%d", arr[i]);
	}
	printf("\n");
	free(arr);
	return 0;
}
