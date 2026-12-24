#define _CRT_SECURE_NO_WARNINGS
//函数进阶
//函数是完成特定任务的一小段代码
//C语言的函数分为库函数和自定义函数

#include <stdio.h>
#include <string.h>

//库函数
//C语言本身不提供库函数，库函数是编译器厂商根据C语言标准提供的
//常用的库函数:printf、scanf、strlen、strcpy、sqrt、pow等
//使用库函数要包含对应的头文件，比如strlen在<string.h>里
//查库函数可以去cplusplus.com或者cppreference.com

//例:strlen求字符串长度，strcpy拷贝字符串
//int main()
//{
//	char arr1[20] = "hello";
//	char arr2[] = "world";
//	printf("%zu\n", strlen(arr1));//5
//	strcpy(arr1, arr2);
//	printf("%s\n", arr1);//world
//	return 0;
//}

//自定义函数
//语法:返回类型 函数名(参数列表)
//     {
//         函数体;
//     }
//函数名要见名知意，参数和返回值可以根据需要自己设计

//函数的参数
//实际参数(实参):调用函数时真正传过去的值
//形式参数(形参):函数定义时括号里的参数，形参只有在函数被调用时才实例化(分配内存)，调用结束就销毁
//形参是实参的一份临时拷贝，对形参的修改不会影响实参

//传值调用和传址调用
//传值:把实参的值拷贝给形参，形参和实参是两个独立的变量
//传址:把实参的地址传给形参，函数内部可以通过地址找到并修改实参

//例:交换两个数，传值写法是错的，交换的只是形参
//void Swap1(int x, int y)
//{
//	int tmp = x;
//	x = y;
//	y = tmp;
//}
//int main()
//{
//	int a = 10;
//	int b = 20;
//	Swap1(a, b);
//	printf("a=%d b=%d\n", a, b);//还是a=10 b=20，没有交换成功
//	return 0;
//}

//例:传址写法，用指针接收地址
//void Swap2(int* px, int* py)
//{
//	int tmp = *px;
//	*px = *py;
//	*py = tmp;
//}
//int main()
//{
//	int a = 10;
//	int b = 20;
//	Swap2(&a, &b);
//	printf("a=%d b=%d\n", a, b);//a=20 b=10，交换成功
//	return 0;
//}

//函数的嵌套调用和链式访问
//嵌套调用:一个函数里面调用另一个函数
//链式访问:把一个函数的返回值作为另一个函数的参数
//例:printf的返回值是打印的字符个数
//int main()
//{
//	printf("%d\n", printf("%d", printf("%d", 43)));//输出4321
//	return 0;
//}

//函数的声明和定义
//声明:告诉编译器函数叫什么、参数是什么、返回类型是什么，声明不决定函数是否存在
//定义:函数真正的实现
//函数先声明后使用，声明一般放在头文件(.h)里，定义放在源文件(.c)里
//如果函数定义写在调用它的代码后面，就必须先声明

//例:先声明，再使用，最后定义
//int Add(int x, int y);//函数声明
//int main()
//{
//	int a = 10;
//	int b = 20;
//	printf("%d\n", Add(a, b));
//	return 0;
//}
//int Add(int x, int y)//函数定义
//{
//	return x + y;
//}
