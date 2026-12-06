#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>


//函数的嵌套：实现某年某月有多少天嵌套两个函数
//#include <stdbool.h>//判断闰年
//bool is_leap_year(int y) {
//	if ((y % 4 == 0) && (y % 100 != 0) || (y % 400 == 0))
//		return true;
//	else
//		return false;
//}
//
//int get_day_of_month(int y, int m) {//输出天数
//	int days[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
//	int d = days[m];
//	if (is_leap_year(y) && m == 2)//闰年二月特殊处理
//		d++;
//	return d;
//}
//
////主函数
//int main() {
//	int year = 0;
//	int month = 0;
//	scanf("%d %d", &year, &month);
//	int day = get_day_of_month(year, month);
//	printf("%d\n", day);
//	return 0;
//}




//int main() {
//	int n, key;
//	scanf("%d %d", &n, &key);
//	int arr[1005] = { 0 };
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &arr[i]);
//	}
//	int left = 0, right = n - 1, pos = -1;
//	while (left <= right) {
//		int mid = (left + right) / 2;
//		if (arr[mid] == key) { pos = mid; break; }
//		if (arr[mid] < key) left = mid + 1;
//		if (arr[mid] > key) right = mid - 1;
//	}
//	printf("%d\n", pos);
//	return 0;
//}




//二分查找
//int main() {
//	int n, key;
//	scanf("%d %d", &n, &key);
//	int arr[1005] = { 0 };
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &arr[i]);
//	}
//	int left = 0, right = n - 1, pos = -1;
//	while (left <= right) {
//		int mid = (long long)(right + left) / 2;
//		if (arr[mid] == key) { pos = mid; break; }
//		else if (arr[mid] < key) left = mid + 1;
//		else right = mid - 1;
//	}
//	printf("%d\n", pos);
//	return 0;
//}


//变式：查找次数
//int main() {
//	int n, key;
//	scanf("%d %d", &n, &key);
//	int arr[1005] = { 0 };
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &arr[i]);
//	}
//	int left = 0, right = n - 1, count = 0;
//	while (left <= right) {
//		int mid = left + (right - left) / 2;
//		count++;
//		if (arr[mid] == key)  break;
//		else if (arr[mid] < key) left = mid + 1;
//		else  right = mid - 1;
//	}
//	printf("%d\n", count);
//	return 0;
//}


//变式：第一个大于key的位置
//int main() {
//	int n, key;
//	scanf("%d %d", &n, &key);
//	int arr[1005] = { 0 };
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &arr[i]);
//	}
//	int left = 0, right = n - 1, pos = -1;
//	while (left <= right) {
//		int mid = (left + right) / 2;
//		if (arr[mid] > key) { right = mid - 1; pos = mid; }
//		else  left = mid + 1;
//	}
//	printf("%d\n", pos);
//	return 0;
//}




//洛谷普及-题目：枚举元组
//int n, k;
//int arr[15] = { 0 };
//void dfs(int pos){
//	int j, i;
//	if (pos == n) {
//		for (i = 0; i < n; i++) {
//			if (i > 0) printf(" "); 
//			printf("%d", arr[i]);
//		}
//		printf("\n");
//		return;
//	}
//	for (j = 1; j <= k;j++) {
//		arr[pos] = j; 
//		dfs(pos+1);             
//	}
//}
//int main() {
//	scanf("%d %d", &n, &k);
//	dfs(0);
//	return 0;
//}




//洛谷B3622 枚举子集（递归实现指数型枚举）
//#include <stdio.h>
//int n;
//char s[105];
//void dfs(int pos) {
//	if (pos == n) {
//		for (int i = 0; i < n; i++) {
//			printf("%c", s[i]);
//		}
//		printf("\n");
//		return;
//	}
//	s[pos] = 'N';  dfs(pos + 1);
//	s[pos] = 'Y';  dfs(pos + 1);
//}
//int main() {
//	scanf("%d", &n);
//	dfs(0);
//	return 0;
//}



//桶思想——成绩分布 循环数组综合
//#include <stdio.h>
//int main() {
//	int n, m, cnt[5] = { 0 };//几个区间数组就几个元素
//	scanf("%d", &n);
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &m);
//		if (m < 60) cnt[0]++;
//		else if (m < 70) cnt[1]++;
//		else if (m < 80) cnt[2]++;
//		else if (m < 90) cnt[3]++;
//		else cnt[4]++;
//	}
//	for (int i = 0; i < 5; i++) {
//		if (i) printf(" ");
//		printf("%d", cnt[i]);
//	}
//	printf("\n");
//	return 0;
//}



//桶思想：众数
//#include <stdio.h>
//int main() {
//	int n, m, cnt[10] = { 0 };
//	scanf("%d", &n);
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &m);
//		cnt[m]++;
//	}
//	int max = 0;
//	for (int d = 1; d <= 9; d++)
//		if (cnt[d] > cnt[max]) max = d;
//		printf("%d\n", max);
//		return 0;
//}




//全排列（n≤6，字典序）
//#include <stdio.h>
//	int n;
//	int arr[10] = { 0 };
//	int used[10] = { 0 };
//	void dfs(int pos) {
//		if (pos == n) {
//			for (int i = 0; i < n; i++) {
//				if (i > 0) printf(" ");
//				printf("%d", arr[i]);
//			}
//			printf("\n");
//			return;
//		}
//		for (int j = 1; j <= n; j++) {
//			if (used[j]) continue;
//			used[j] = 1;
//			arr[pos] = j;
//			dfs(pos + 1);
//			used[j] = 0;
//		}
//	}
//	int main() {
//		scanf("%d", &n);
//		dfs(0);
//		return 0;
//	}



//函数的链式访问  刁钻小知识
//#include <stdio.h>
//int main() {
//	printf("%d", printf("%d", printf("%d", 43)));//打印4321
//	return 0;//printf 返回值为int； 还会打印字节数
//}



//错误写法
//#include <stdio.h>
//int n;
//int arr[10];
//int used[10];
//int count = 0;
//void dfs(int pos) {
//	if (pos == n) {
//		for (int i = 0; i < n; i++) {
//			if (i > 0) printf(" ");
//			printf("^%d", arr[i]);
//		}
//		printf("\n");
//		return;
//	}
//	for (int j = 1; j <= n; j++) {
//		if (used[j]) continue;
//		used[j] = 1;
//		arr[pos] = j;
//		if (pos % 2 == 0) { used[j] = 0; continue; }
//		dfs(pos + 1);
//		count++;
//		used[j] = 0;
//	}
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	dfs(0);
//	printf("%d\n", count);
//	return 0;
//}




//不容易   2小时写出+会类型思路
//#include <stdio.h>
//int n;
//int a[10];
//int used[10];
//int count = 0;
//void dfs(int pos) {
//	if (pos == n) {
//		count++;
//		for (int i = 0; i < n; i++) {
//			if (i > 0) printf(" ");
//			printf("%d",a[i]);
//		}
//		printf("\n");
//		return;
//	}
//	for (int j = 1; j <= n; j++) {
//		if (used[j]) continue;// 筛选
//		used[j] = 1;
//		a[pos] = j;
//		if (pos == 0 && j % 2 == 0) { used[j] = 0; continue; }//判断条件或写为a[pos] % 2 == 0       不要写pos  因为 0 % 2 = 0不成立
//		dfs(pos + 1);// 递归
//		used[j] = 0;// 回退
//	}
//}
//int main() {
//	scanf("%d", &n);
//	dfs(0);
//	printf("%d\n", count);
//	return 0;
//}






//#include <stdio.h>
//
//int main(void) {
//	/* 在此编写 Day 12：矩阵转置 */
//	int r, c;
//	int arr[25][25];
//	scanf("%d %d", &r, &c);
//	for (int i = 0; i < r; i++) {
//		for (int j = 0; j < c; j++) {
//			scanf("%d", &arr[i][j]);
//		}
//	}
//		for (int i = 0; i < c; i++) {
//			for (int j = 0; j < r; j++) {
//			printf("%d ", arr[j][i]);
//		}
//		printf("\n");
//	}
//	return 0;
//}



//变式：一组2个循环解决   行列求和——解法一
//#include <stdio.h>
//int main() {
//	int r, c;
//	int a[25][25];
//	scanf("%d %d", &r, &c);
//	for (int i = 0; i < r; i++) {
//		int sum = 0;
//		for (int j = 0; j < c; j++) {
//			scanf("%d", &a[i][j]);
//			sum += a[i][j];//边输入边计算再打印
//		}
//		printf("%d\n", sum);
//	}
//	return 0;
//}



//变式：行列求和——解法二
//先输入再打印 分开
//#include <stdio.h>
//int main() {
//	int r, c;
//	int a[25][25];
//	int sum[105];
//	scanf("%d %d", &r, &c);
//	for (int i = 0; i < r; i++) {
//		sum[i] = 0;
//		for (int j = 0; j < c; j++) {
//			scanf("%d", &a[i][j]);
//			sum[i] += a[i][j];
//		}
//	}
//	for (int i = 0; i < r; i++) {
//		printf("%d\n", sum[i]);
//	}
//	return 0;
//}



//变式二：主对角线和 主对角线较简单
//#include <stdio.h>
//int main() {
//	int n;
//	scanf("%d", &n);
//	int a[25][25];
//	int sum = 0;
//	for (int i = 0; i < n; i++) {
//		for (int j = 0; j < n; j++) {
//			scanf("%d", &a[i][j]);
//			if (i == j) sum += a[i][j];
//		}
//	}
//	printf("%d\n", sum);
//	return 0;
//}




//#include <stdio.h>
//int main() {
//	int r, c;
//	scanf("%d %d", &r, &c);
//	int a[25][25];
//	for (int i = 0; i < r; i++) {
//		for (int j = 0; j < c; j++) {
//			scanf("%d", &a[i][j]);
//		}
//	}
//	for (int i = 0; i < c; i++) {
//		for (int j = 0; j < r; j++) {
//			printf("%d", a[j][i]);
//		}
//		printf("\n");
//	}
//	return 0;
//}



//常变量
//#include <stdio.h>
//int main() {
//	const int sum = 10;//const为常变量，保护sum的值，使其无法被修改
//	//sum = 20;
//	printf("%d\n", sum);
//	return 0;
//}




//#include <stdio.h>
//int main() {
//	int r, c;
//	scanf("%d %d", &r, &c);
//	int arr[105][105];
//	for (int i = 0; i < r; i++) {
//		int sum = 0;//作用为将sum归零
//		for (int j = 0; j < c; j++) {
//			scanf("%d", &arr[i][j]);
//			sum += arr[i][j];
//		}
//		printf("%d\n", sum);
//	}
//	return 0;
//}



//#include <stdio.h>
//int main() {
//	int n;
//	scanf("%d", &n);
//	int arr[105][105];
//	int sum = 0;
//	for (int i = 0; i < n; i++) {
//		for (int j = 0; j < n; j++) {
//			scanf("%d", &arr[i][j]);
//			if (i == j) sum += arr[i][j];
//		}
//	}
//	printf("%d\n", sum);
//	return 0;
//}




//#include <stdio.h>
//int main() {
//	int n;
//	scanf("%d", &n);
//	int arr[35][35];
//	for (int i = 0; i < n; i++) {
//		arr[i][0] = 1, arr[i][i] = 1;
//		for (int j = 1; j < i; j++) {
//			arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
//		}
//	}
//	for (int j = 0; j < n; j++) {
//		if (j > 0) printf(" ");
//		printf("%d", arr[n - 1][j]);
//	}
//	printf("\n");
//	return 0;
//}



//蓝桥杯送分题25之和
//#include <stdio.h>
//int main() {
//	long long n;
//	scanf("%lld", &n);
//	long long sum = 0;
//	for (int i = 0; i <= 24; i++) {
//		sum += (n + i);
//	}
//	printf("%lld\n", sum);
//	return 0;
//}



//#include <stdio.h>
//int main() {
//	int n;
//	scanf("%d", &n);
//	for (int i = 1; i <= n; i++) { //实现行数 n行
//		for (int j = 0; j < i; j++) { //i个i 计数
//			if (j > 0) printf(" ");
//			printf("%d", i);
//		}
//		printf("\n");
//	}
//	return 0;
//}



//#include <stdio.h>
//
//int is_leap_year(int y);//函数的声明
//
//int main() {
//	int n;
//	scanf("%d", &n);
//	if (is_leap_year(n))  printf("YES");//函数的调用
//	else printf("NO");
//	return 0;
//}
////函数的定义
//int is_leap_year(int y) {
//	if ((y % 4 == 0) && (y % 100 != 0) || (y % 400 == 0))  return 1;
//	else return 0;
//}





//#include <stdio.h>
//int main()
//{
//	int a, b, c;
//	a = 5;
//	c = ++a;
//	b = ++c, c++, ++a, a++;
//	b += a++ + c;
//	printf("a = %d b = %d c = %d\n", a, b, c);
//	return 0;
//}
//9  23  8



//#include <stdio.h>
//int i;
//int main()
//{
//	i--;
//	if (i > sizeof(i))
//	{
//		printf(">\n");//
//	}
//	else
//	{
//		printf("<\n");
//	}
//	return 0;
//}



//迭代实现斐波那契数列  比递归写法要好优化计算时间
//#include <stdio.h>
//
//long long fib(int n) {
//	long long a = 1, b = 1, c = 1;
//	while (n >= 3) {
//		c = a + b;
//		a = b;
//		b = c;
//		n--;
//	}
//	return c;
//}
//
//int main() {
//	int n;
//	scanf("%d", &n);
//	printf("%lld\n", fib(n));
//	return 0;
//}


//逆序打印数字位数
//#include <stdio.h>
//int main() {
//	int n;
//	scanf("%d", &n);
//	while (n) {
//		printf("%d ", n % 10);
//		n /= 10;
//	}
//	printf("\n");
//	return 0;
//}



//实现正序打印数位
//#include <stdio.h>
//int main() {
//	int n, m;
//	scanf("%d", &n);
//	m = 1;
//	while (n / m >= 10) {
//		m *= 10;
//	}
//	while (m) {
//		printf("%d ", n / m);
//		n %= m;
//		m /= 10;
//	}
//	printf("\n");
//	return 0;
//}


//辗转相除求最大公约数巩固
//#include <stdio.h>
//int gcd(int a, int b) {
//	while (b) {
//		int t = a % b;
//		a = b;
//		b = t;
//	}
//	return a;
//}
//int main() {
//	int x, y;
//	scanf("%d %d", &x, &y);
//	printf("%d\n", gcd(x, y));
//	return 0;
//}



//初始指针 练习取地址  解引用操作符
//#include <stdio.h>
//int main() {
//	int a = 100;
//	int* p = &a;
//	printf("%d\n",a);
//
//	*p = 10;
//	printf("%d\n", a);
//
//	return 0;
//}



//指针的解引用操作    +-整数   写法一 p不动
//#include <stdio.h>
//int main() {
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = &arr[0];
//	for (int i = 0; i < 10; i++) {
//		printf("%d ", *(p + i));
//	}
//	return 0;
//}


//写法二   p动
//#include <stdio.h>
//int main() {
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = &arr[0];
//	for (int i = 0; i < 10; i++) {
//		printf("%d ", *p);
//		p++;
//	}
//	return 0;
//}


//指针-整数   倒序输出
//#include <stdio.h>
//int main() {
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = &arr[10];//注意指针指向的位置
//	for (int i = 0; i < 10; i++) {
//		p--;
//		printf("%d ", *p);
//	}
//	printf("\n");
//	return 0;
//}

//或
//#include <stdio.h>
//int main() {
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = &arr[10];
//	for (int i = 1; i <= 10; i++) {//注意循环边界
//		printf("%d ", *(p - i));
//	}
//	printf("\n");
//	return 0;
//}


//自定义指针函数实现<string.h>库函数求字符串长度
//#include <stdio.h>
//size_t my_strlen(char* p) {
//	char* start = p;//选用char一次只跳一个数，不能用int
//	while (*p != '\0')//while(*p)
//		p++;
//	return p - start;
//}
//int main() {
//	char arr[] = "abcdef";
//	size_t len = my_strlen(arr);
//	printf("%zu\n", len);
//	return 0;
//}




//指针的关系运算 比较大小
//#include <stdio.h>
//int main() {
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = arr;
//	int sz = sizeof(arr) / sizeof(arr[0]);//求一下数组长度不知具体值时可用
//	while (p < &arr[sz]) {
//		printf("%d ", *p);
//		p++;
//	}
//	printf("\n");
//	return 0;
//}



//搜索思想初步  非常简单
//从 1、2、3、4 里挑三个分别放在百位、十位、个位，要求三个数字互不相同。列出所有这样的三位数并统计个数
//① 三层循环枚举百、十、个位 → ② 每次得到一个 (a,b,c) → ③ if 检查是否两两不等 → ④ 合格则输出并计数
//#include <stdio.h>
//int main() {
//	int a, b, c;
//	int cnt = 0;
//
//	for (a = 1; a <= 4; a++) {
//		for (b = 1; b <= 4; b++) {
//			for (c = 1; c <= 4; c++) {
//				if (a == b || a == c || b == c) continue;
//				printf("%d ", a * 100 + b * 10 + c);
//				cnt++;
//			}
//		}
//	}
//	printf("\n共有%d个符合条件的数字\n", cnt);
//	return 0;
//}





//升序合并排序
//#include <stdio.h>
//int main() {
//    int n, m;
//    scanf("%d %d", &n, &m);
//    int arr1[1005];
//    int arr2[1005];
//    for (int i = 0; i < n; i++) {
//        scanf("%d", &arr1[i]);
//    }
//    for (int j = 0; j < m; j++) {
//        scanf("%d", &arr2[j]);
//    }
//    int a = 0;
//    int b = 0;
//    while (a < n && b < m) {
//        if (arr1[a] < arr2[b]) {
//            printf("%d ", arr1[a]);
//            a++;
//        }
//        else {
//            printf("%d ", arr2[b]);
//            b++;
//        }
//    }
//    while (a < n) {
//        printf("%d ", arr1[a]);
//        a++;
//    }
//    while (b < m) {
//        printf("%d ", arr2[b]);
//        b++;
//    }
//    return 0;
//}


//#include <stdio.h>
//int main() {
//	int n, m;
//	scanf("%d %d", &n, &m);
//	int arr1[1005];
//	int arr2[1005];
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &arr1[i]);
//	}
//	for (int i = 0; i < m; i++) {
//		scanf("%d", &arr2[i]);
//	}
//	int a = 0, b = 0;
//	while (a < n && b < m) {
//		if (arr1[a] > arr2[b]) {
//			printf("%d ", arr2[b]);
//			b++;
//		}
//		else {
//			printf("%d ", arr1[a]);
//			a++;
//		}
//	}
//	while (a < n) {
//		printf("%d ", arr1[a]);
//		a++;
//	}
//	while (b < m) {
//		printf("%d ", arr2[b]);
//		b++;
//	}
//	printf("\n");
//	return 0;
//}




//实现string.h头文件的strlen功能
//#include <stdio.h>
//#include <assert.h>
//
//size_t my_strlen(const char* str) {//健壮代码无法修改arr的值
//	size_t cnt = 0;
//	assert(str != NULL);//加一句判断更保险
//	while (*str != '\0') {
//		cnt++;
//		str++;
//	}
//	return cnt;
//}
//
//int main() {
//	char arr[] = "abcdef";
//	size_t len = my_strlen(arr);
//	printf("%zu\n", len);
//	return 0;
//}


//交换a与b的值，传址调用
//#include <stdio.h>
//
//void Swap(int* pa, int* pb) {
//	int z = 0;
//	z = *pa;
//	*pa = *pb;
//	*pb = z;
//}
//
//int main() {
//	int a = 10;
//	int b = 20;
//	printf("a=%d b=%d\n", a, b);
//	Swap(&a, &b);
//	printf("a=%d b=%d\n", a, b);
//	return 0;
//}


//打印出数组中的所有元素--数组实现
//#include <stdio.h>
//int main() {
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	for (int i = 0; i < sz; i++) {
//		scanf("%d", &arr[i]);
//	}
//	for (int i = 0; i < sz; i++) {
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//	return 0;
//}

//打印出数组中的所有元素--指针实现
//#include <stdio.h>
//int main() {
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int* p = arr;
//	for (int i = 0; i < sz; i++) {
//		scanf("%d", p + i);//或写为arr+i
//	}
//	for (int i = 0; i < sz; i++) {
//		printf("%d ", *(p + i));//或写为*(arr+i)或i[arr]
//	}
//	printf("\n");
//	return 0;
//}


//数组传参的本质   练习
//#include <stdio.h>
//
//void test(int* arr, int* sz) {
//	for (int i = 0; i < sz; i++) {
//		printf("%d ", arr[i]);
//	}
//}
//
//int main() {
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* sz1 = sizeof(arr) / sizeof(arr[0]);
//	printf("%d\n", sz1);
//
//	test(arr, sz1);
//
//	return 0;
//}


//重点：冒泡排序   函数实现
//#include <stdio.h>
////排序主体函数
//void bubble_sort(int arr[], int sz) {
//	for (int i = 0; i < sz - 1; i++) {//一趟内部比较
//		int flag = 1;//假设已经有序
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
////打印排序结果函数
//void print_arr(int arr[], int sz) {
//	for (int i = 0; i < sz; i++) {
//		printf("%d ", arr[i]);
//	}
//}
////主函数
//int main() {
//	int arr[] = { 9,8,7,6,5,4,3,2,1,0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	bubble_sort(arr, sz);
//	print_arr(arr, sz);
//	printf("\n");
//	return 0;
//}






//第二题：
//把 1、2、3 排成一排，每个恰好用一次，输出全部排列。答案 6 种：123 132 213 231 312 321   就是全排列
//DFS 与回溯
//dfs() 固定五件事 —— ① 判断是否已满 3 个 → ② 循环 1~3，跳过用过的 → ③ 做选择（写入 + top 加 1 + 打标记）→ ④ 调用 dfs() 交给下一层 → ⑤ 撤销（top 减 1 + 取消标记）



