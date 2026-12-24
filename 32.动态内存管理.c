#define _CRT_SECURE_NO_WARNINGS
//动态内存管理
//malloc、calloc、realloc、free
//这些函数都在<stdlib.h>里

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//为什么需要动态内存
//数组的大小在编译时就定死了，空间开大了浪费，开小了不够用
//动态内存可以在运行时根据需要申请和释放

//malloc
//void* malloc(size_t size);
//在堆区申请一块连续的空间，大小是size个字节
//申请成功返回指向这块空间的指针，失败返回NULL
//申请的空间不会初始化，里面是随机值

//calloc
//void* calloc(size_t num, size_t size);
//申请num个大小为size的元素，并把每个字节初始化为0
//比malloc多做了初始化，效率略低一点

//realloc
//void* realloc(void* ptr, size_t size);
//调整之前申请的空间大小，size是调整之后的总大小
//如果原地能扩就原地扩，不能扩就找一块新空间，把旧数据拷贝过去，再释放旧空间
//调整失败返回NULL，原来的空间不会被释放，所以不能直接用原指针接收返回值

//free
//void free(void* ptr);
//释放动态申请的空间，释放后指针要及时置为NULL，防止变成野指针
//free(NULL)什么都不做，是安全的

//例:动态申请一个整型数组
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int* p = (int*)malloc(n * sizeof(int));
//	if (p == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	int i = 0;
//	for (i = 0; i < n; i++)
//	{
//		p[i] = i + 1;
//	}
//	for (i = 0; i < n; i++)
//	{
//		printf("%d ", p[i]);
//	}
//	free(p);
//	p = NULL;
//	return 0;
//}

//例:用realloc扩容，注意用临时指针接收
//int main()
//{
//	int* p = (int*)malloc(5 * sizeof(int));
//	if (p == NULL)
//		return 1;
//	//假设不够用了，扩到10个
//	int* ptr = (int*)realloc(p, 10 * sizeof(int));
//	if (ptr != NULL)
//	{
//		p = ptr;
//	}
//	//使用p……
//	free(p);
//	p = NULL;
//	return 0;
//}

//动态内存的常见错误
//1.对NULL指针解引用:申请完不判断是否成功就直接用
//2.越界访问:申请了5个int，却访问了p[5]
//3.对非动态申请的空间free:比如free一个栈上数组的地址
//4.用free释放一块动态空间的一部分:指针移动过再free
//5.重复释放同一块空间
//6.忘记释放:内存泄漏，申请的空间一直占着不还
//7.释放后继续使用:free之后指针没有置NULL，还拿来用

//柔性数组
//结构体最后一个成员是大小未知的数组，就叫柔性数组成员
//struct S
//{
//	int n;
//	int arr[];//柔性数组成员，前面至少要有一个其他成员
//};
//sizeof(struct S)不包含柔性数组的大小
//申请时多申请柔性数组需要的空间，结构体和数组在同一块连续内存里
//好处:方便内存释放，访问速度也快
