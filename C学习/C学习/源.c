#define _CRT_SECURE_NO_WARNINGS



//#include <stdio.h>
//int findmax(int arr[], int n) {
//	int max = arr[0];
//	arr[0] = 999;
//	for (int i = 0; i < n; i++) {
//		if (arr[i] > max) max = arr[i];
//	}
//	return max;
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	int arr[105];
//	for (int i = 1; i < n; i++) {
//		scanf("%d", &arr[i]);
//	}
//	printf("%d\n", findmax(arr, n));
//	printf("%d\n", arr[0]);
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
