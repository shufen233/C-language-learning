#define _CRT_SECURE_NO_WARNINGS
//结构体进阶
//结构体内存对齐、结构体传参、位段

#include <stdio.h>
#include <stddef.h>

//结构体内存对齐
//结构体成员在内存中不是紧挨着存放的，要遵循对齐规则:
//1.第一个成员放在结构体变量偏移量为0的地址处
//2.其他成员要对齐到某个对齐数的整数倍地址处
//  对齐数 = 编译器默认对齐数与该成员大小的较小值
//  Visual Studio中默认对齐数是8，Linux中没有默认对齐数，就是成员自身大小
//3.结构体的总大小是最大对齐数的整数倍
//4.如果嵌套了结构体，嵌套的结构体对齐到自己的最大对齐数的整数倍处
//  结构体的整体大小是所有最大对齐数(含嵌套结构体成员的对齐数)的整数倍
//为什么要对齐:有些平台只能在特定地址访问特定类型的数据
//            对齐后访问效率更高，是用空间换时间
//设计结构体时，把占用空间小的成员尽量集中在一起，可以节省空间

//例:下面两个结构体成员相同，顺序不同，大小不同
//struct S1
//{
//	char c1;
//	int i;
//	char c2;
//};//大小是12
//struct S2
//{
//	char c1;
//	char c2;
//	int i;
//};//大小是8
//int main()
//{
//	printf("%zu\n", sizeof(struct S1));//12
//	printf("%zu\n", sizeof(struct S2));//8
//	printf("%zu\n", offsetof(struct S1, i));//4，i的偏移量
//	return 0;
//}
//offsetof是宏，在<stddef.h>里，用来计算成员在结构体中的偏移量

//修改默认对齐数
//#pragma pack(4)//把默认对齐数改成4
//struct S
//{
//	char c;
//	int i;
//};//大小是8
//#pragma pack()//恢复默认对齐数

//结构体传参
//结构体传参时尽量传地址，不要直接传结构体
//直接传结构体会把整个结构体拷贝一份，参数压栈开销大，性能下降
//传地址只拷贝一个地址(4或8个字节)，效率高

//例:
//struct Stu
//{
//	char name[20];
//	int age;
//};
//void print1(struct Stu s)//传结构体，拷贝一份
//{
//	printf("%s %d\n", s.name, s.age);
//}
//void print2(const struct Stu* ps)//传地址，加const防止误改
//{
//	printf("%s %d\n", ps->name, ps->age);
//}
//int main()
//{
//	struct Stu s = { "zhangsan", 20 };
//	print1(s);
//	print2(&s);
//	return 0;
//}

//位段
//位段的成员必须是int、unsigned int或者signed int(char也可以)
//位段成员名后面有一个冒号和一个数字，表示这个成员占多少个bit位
//位段可以节省空间，但跨平台问题很多，不适合移植性要求高的程序

//例:
//struct A
//{
//	int _a : 2;
//	int _b : 5;
//	int _c : 10;
//	int _d : 30;
//};//大小是8
//int main()
//{
//	printf("%zu\n", sizeof(struct A));//8
//	return 0;
//}
