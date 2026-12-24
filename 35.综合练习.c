#define _CRT_SECURE_NO_WARNINGS
//综合练习
//把前面学的内容串起来练一练
//判断素数、判断闰年、二分查找、求最大公约数、打印乘法口诀表

#include <stdio.h>
#include <math.h>

//练习1:判断一个数是不是素数
//素数是大于1、只能被1和它本身整除的数
//只需要试除到平方根就行，超过平方根的因子一定对应一个小于平方根的因子
//int is_prime(int n)
//{
//	if (n < 2)
//		return 0;
//	int i = 0;
//	for (i = 2; i <= sqrt(n); i++)
//	{
//		if (n % i == 0)
//			return 0;
//	}
//	return 1;
//}
//int main()
//{
//	int i = 0;
//	for (i = 100; i <= 200; i++)
//	{
//		if (is_prime(i))
//			printf("%d ", i);
//	}
//	return 0;
//}

//练习2:判断闰年
//能被4整除但不能被100整除，或者能被400整除，就是闰年
//int is_leap_year(int year)
//{
//	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
//		return 1;
//	else
//		return 0;
//}
//int main()
//{
//	int year = 0;
//	for (year = 1000; year <= 2000; year++)
//	{
//		if (is_leap_year(year))
//			printf("%d ", year);
//	}
//	return 0;
//}

//练习3:二分查找
//前提是数组有序，每次和中间元素比较，缩小一半查找范围
//int binary_search(int arr[], int sz, int key)
//{
//	int left = 0;
//	int right = sz - 1;
//	while (left <= right)
//	{
//		int mid = left + (right - left) / 2;//这样写防止left+right溢出
//		if (arr[mid] < key)
//			left = mid + 1;
//		else if (arr[mid] > key)
//			right = mid - 1;
//		else
//			return mid;//找到了，返回下标
//	}
//	return -1;//没找到
//}
//int main()
//{
//	int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int ret = binary_search(arr, sz, 7);
//	if (ret == -1)
//		printf("没找到\n");
//	else
//		printf("找到了，下标是%d\n", ret);
//	return 0;
//}

//练习4:求两个数的最大公约数，辗转相除法
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	while (a % b != 0)
//	{
//		int c = a % b;
//		a = b;
//		b = c;
//	}
//	printf("%d\n", b);
//	return 0;
//}

//练习5:打印九九乘法口诀表
//int main()
//{
//	int i = 0;
//	for (i = 1; i <= 9; i++)
//	{
//		int j = 0;
//		for (j = 1; j <= i; j++)
//		{
//			printf("%d*%d=%-2d ", j, i, j * i);
//		}
//		printf("\n");
//	}
//	return 0;
//}

//练习6:猜数字游戏
//用rand()生成随机数，srand()设置随机种子，种子用时间
//rand和srand在<stdlib.h>里，time在<time.h>里
//#include <stdlib.h>
//#include <time.h>
//void menu()
//{
//	printf("********************\n");
//	printf("*** 1.开始游戏 *****\n");
//	printf("*** 0.退出游戏 *****\n");
//	printf("********************\n");
//}
//void game()
//{
//	int ret = rand() % 100 + 1;//生成1-100的随机数
//	int guess = 0;
//	while (1)
//	{
//		printf("请猜数字:");
//		scanf("%d", &guess);
//		if (guess > ret)
//			printf("猜大了\n");
//		else if (guess < ret)
//			printf("猜小了\n");
//		else
//		{
//			printf("猜对了\n");
//			break;
//		}
//	}
//}
//int main()
//{
//	srand((unsigned int)time(NULL));
//	int input = 0;
//	do
//	{
//		menu();
//		printf("请选择:");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			game();
//			break;
//		case 0:
//			printf("退出游戏\n");
//			break;
//		default:
//			printf("选择错误\n");
//			break;
//		}
//	} while (input);
//	return 0;
//}
