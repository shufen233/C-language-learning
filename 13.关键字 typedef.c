#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//关键字 typedef
//typedef顾名思义是类型定义，这里应该理解为类型重命名。
//比如：
//将unsigned int重命名为uint_32,所以uint_32也是一个类型名
//typedef unsigned int uint_32;
//int main()
//{
//	//观察num1和num2,这两个变量的类型是一样的
//	unsigned int num1 = 0;
//	uint_32 num2 = 0;
//	return 0;
//}