#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//练习二分查找  重写
//int main() {
//	int n, key;
//	scanf("%d %d", &n, &key);
//	int arr[1005] = { 0 };
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &arr[i]);
//	}
//	int left = 0, right = n - 1, pos = -1;
//	while(left <= right) {
//		int mid = left + (right - left) / 2;
//		if (arr[mid] == key) { pos = mid; break; }
//		else if (arr[mid] > key) right = mid - 1;
//		else  left = mid + 1;
//	}
//	printf("%d\n", pos);
//	return 0;
//}



//练习重写变式
//int main() {
//	int n, key;
//	scanf("%d %d", &n, &key);
//	int arr[1005] = { 0 };
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &arr[i]);
//	}
//	int left = 0, right = n - 1, count = 0;
//	while(left <= right) {
//		int mid = left + (right - left) / 2;
//		count++;
//		if (arr[mid] == key) break;
//		else if (arr[mid] > key) right = mid - 1;
//		else  left = mid + 1;
//	}
//	printf("%d\n", count);
//	return 0;
//}



//练习重写变式二
//#include <stdio.h>
//int main() {
//	int n, key;
//	scanf("%d %d", &n, &key);
//	int arr[1005] = { 0 };
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &arr[i]);
//	}
//	int left = 0, right = n - 1, pos = -1;
//	while(left <= right) {
//		int mid = left + (right - left) / 2; 
//		if (arr[mid] > key) { right = mid - 1; pos = mid; }
//		else left = mid + 1;
//	}
//	printf("%d\n", pos);
//	return 0;
//}



//重练：day11  成绩分布
//#include <stdio.h>
//int main() {
//	int n, m, cnt[5] = { 0 };
//	scanf("%d", &n);
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &m);
//		if (m < 60) cnt[0]++;
//		else if (m < 70) cnt[1]++;
//		else if (m < 80) cnt[2]++;
//		else if (m < 90) cnt[3]++;
//		else cnt[4]++;
//	}
//	for (int j = 0; j <= 4; j++) {
//		if (j) printf(" ");
//		printf("%d", cnt[j]);
//	}
//	printf("\n");
//	return 0;
//}

//重练：桶思想  众数（并列取最小者）
//#include <stdio.h>
//int main() {
//	int n, m, cnt[10] = { 0 };
//	scanf("%d", &n);
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &m);
//		cnt[m]++;
//	}
//	int best = 0;
//	for (int j = 1; j <= 9; j++) {
//		if (cnt[j] > cnt[best]) best = j;
//	}
//	printf("%d\n", best);
//	return 0;
//}



//变式难点综合     并列时把全部数据输出：改成两遍扫描
//#include <stdio.h>
//int main(void) {
//	int n, m, c[10] = { 0 };
//	if (scanf("%d", &n) != 1 || n < 1) return 0;
//	for (int i = 0; i < n; i++) {
//		if (scanf("%d", &m) != 1) return 0;
//		c[m]++;                         /* 读入：每个数字投进对应桶 */
//	}//不变
//	int maxCnt = c[0];                          /* 最高票数 */
//	for (int d = 1; d <= 9; d++)
//		if (c[d] > maxCnt) maxCnt = c[d];
//
//	int first = 1;
//	for (int d = 0; d <= 9; d++) {
//		if (c[d] == maxCnt) {                   /* 票数等于最高票 → 这个 d 是众数 */
//			if (!first) printf(" ");
//			printf("%d", d);                    /* 输出的是下标 d，不是 maxCnt */
//			first = 0;
//		}//变化的
//	}
//	printf("\n");
//	return 0;
//}



//冒泡排序
//#include <stdio.h>
//
//void bubble_sort(int arr[], int sz) {
//	for (int i = 0; i < sz - 1; i++) {
//		int flag = 1;//假设有序
//		for (int j = 0; j < sz - 1 - i; j++) {
//			if (arr[j] > arr[j + 1]) {
//				int temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//				flag = 0;
//			}
//		}
//		if (flag == 1)  break;
//	}
//}
//
//void print_arr(int arr[], int sz) {
//	for (int i = 0; i < sz; i++) {
//		printf("%d ", arr[i]);
//	}
//}
//
//int main() {
//	int arr[] = { 10,9,8,7,6,5,4,3,2,1,0 };//可进行更改
//	int sz1 = sizeof(arr) / sizeof(arr[0]);
//	bubble_sort(arr, sz1);
//	print_arr(arr, sz1);
//	printf("\n");
//	return 0;
//}