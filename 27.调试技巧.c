#define _CRT_SECURE_NO_WARNINGS
//调试技巧
//Debug和Release、调试快捷键、assert断言、常见编码错误

#include <stdio.h>
#include <assert.h>
#include <string.h>

//Debug和Release
//Debug:调试版本，包含调试信息，不做优化，方便程序员调试
//Release:发布版本，做了各种优化，程序体积和运行速度都更好，用户使用的是这个版本
//调试只能在Debug版本下进行

//Visual Studio常用调试快捷键
//F5:启动调试，配合断点使用
//F9:创建/取消断点
//F10:逐过程，一条一条执行，遇到函数不进入内部
//F11:逐语句，一条一条执行，遇到函数进入内部
//Ctrl + F5:开始执行不调试
//Shift + F5:停止调试

//调试的时候观察变量:监视窗口、自动窗口、局部变量窗口
//查看调用堆栈:可以知道函数是一层一层怎么调用过来的

//assert断言
//assert在<assert.h>里，用来在程序运行时检查条件
//条件为真什么都不发生，条件为假就报错并终止程序，还会打印出错的文件和行号
//assert只在Debug版本有效，Release版本会被优化掉
//适合用来检查函数参数是否合法，比如指针是不是NULL

//例:模拟实现strcpy，用assert检查参数
//char* my_strcpy(char* dest, const char* src)
//{
//	assert(dest != NULL);
//	assert(src != NULL);
//	char* ret = dest;
//	while (*dest++ = *src++)
//	{
//		;
//	}
//	return ret;
//}
//int main()
//{
//	char arr1[20] = { 0 };
//	char arr2[] = "hello";
//	printf("%s\n", my_strcpy(arr1, arr2));
//	return 0;
//}

//const的使用
//const修饰变量，变量变成常变量，不能再被修改
//const修饰指针分两种情况，见25.指针进阶
//函数参数加上const，可以防止在函数内部误改数据，也让接口更清楚

//常见的编码错误
//1.编译错误:语法写错了，编译器会直接报出来，双击错误信息定位到行
//2.链接错误:函数只有声明没有定义，或者名字写错了，链接时找不到
//3.运行时错误:程序能跑起来但结果不对或者崩溃，最难查，要靠调试
//  常见原因:数组越界、野指针、死循环、除数为0、scanf忘记写&

//写代码的习惯
//变量创建时就初始化
//指针不知道指向谁就初始化为NULL，使用前检查
//数组访问注意下标范围，下标从0开始，最大是元素个数-1
//多写注释，函数名和变量名见名知意
