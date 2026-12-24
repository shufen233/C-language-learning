#define _CRT_SECURE_NO_WARNINGS
//递归
//程序调用自身的编程技巧称为递归
//递归把一个大问题层层转化成一个与原问题相似、但规模较小的问题来求解
//递归的两个必要条件:
//1.存在限制条件，当满足这个条件时递归便不再继续
//2.每次递归调用之后越来越接近这个限制条件
//没有限制条件或者不接近限制条件，就会一直递归下去，直到栈溢出

#include <stdio.h>

//例:接收一个整型值，按顺序打印它的每一位
//比如输入1234，输出1 2 3 4
//void Print(int n)
//{
//	if (n > 9)
//	{
//		Print(n / 10);
//	}
//	printf("%d ", n % 10);
//}
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	Print(num);
//	return 0;
//}

//例:用递归求n的阶乘(不考虑溢出)
//int Fac(int n)
//{
//	if (n <= 1)
//		return 1;
//	else
//		return n * Fac(n - 1);
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	printf("%d\n", Fac(n));
//	return 0;
//}

//例:用递归模拟实现strlen
//int my_strlen(char* str)
//{
//	if (*str != '\0')
//		return 1 + my_strlen(str + 1);
//	else
//		return 0;
//}
//int main()
//{
//	char arr[] = "hello";
//	printf("%d\n", my_strlen(arr));//5
//	return 0;
//}

//例:斐波那契数列
//第1、2个数是1，后面的每个数是前两个数之和:1 1 2 3 5 8 13……
//int Fib(int n)
//{
//	if (n <= 2)
//		return 1;
//	else
//		return Fib(n - 1) + Fib(n - 2);
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	printf("%d\n", Fib(n));
//	return 0;
//}
//注意:斐波那契用递归写会重复计算很多次，n稍微大一点就非常慢
//这种场景用循环迭代写效率高得多，递归不是万能的

//例:用循环求斐波那契数列
//int Fib(int n)
//{
//	int a = 1;
//	int b = 1;
//	int c = 1;
//	while (n > 2)
//	{
//		c = a + b;
//		a = b;
//		b = c;
//		n--;
//	}
//	return c;
//}

//递归的常见问题:栈溢出
//每次函数调用都要在栈区开辟空间，递归层次太深，栈空间耗尽就会崩溃
//写递归时先想清楚:限制条件是什么，每次调用是不是在接近限制条件
