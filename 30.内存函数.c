#define _CRT_SECURE_NO_WARNINGS
//内存函数
//memcpy、memmove、memset、memcmp
//这些函数都在<string.h>里，按字节操作内存，不关心数据类型
//和字符串函数不同，内存函数不需要'\0'，操作多少字节由参数决定

#include <stdio.h>
#include <string.h>
#include <assert.h>

//memcpy:从源地址拷贝n个字节到目标地址
//void* memcpy(void* dest, const void* src, size_t num);
//C语言标准规定，memcpy只要处理不重叠的内存拷贝就行
//源和目标重叠时，结果是未定义的，应该用memmove

//例:拷贝整型数组
//int main()
//{
//	int arr1[5] = { 1, 2, 3, 4, 5 };
//	int arr2[5] = { 0 };
//	memcpy(arr2, arr1, sizeof(arr1));
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ", arr2[i]);
//	}
//	return 0;
//}

//例:模拟实现memcpy
//void* my_memcpy(void* dest, const void* src, size_t num)
//{
//	assert(dest != NULL && src != NULL);
//	void* ret = dest;
//	while (num--)
//	{
//		*(char*)dest = *(char*)src;
//		dest = (char*)dest + 1;
//		src = (char*)src + 1;
//	}
//	return ret;
//}

//memmove:和memcpy功能相同，但可以处理内存重叠的情况
//实现思路:如果目标地址在源地址前面，从前往后拷贝
//          如果目标地址在源地址后面，从后往前拷贝
//这样就不会把还没拷贝的数据覆盖掉

//例:模拟实现memmove
//void* my_memmove(void* dest, const void* src, size_t num)
//{
//	assert(dest != NULL && src != NULL);
//	void* ret = dest;
//	if (dest < src)
//	{
//		//从前往后拷贝
//		while (num--)
//		{
//			*(char*)dest = *(char*)src;
//			dest = (char*)dest + 1;
//			src = (char*)src + 1;
//		}
//	}
//	else
//	{
//		//从后往前拷贝
//		while (num--)
//		{
//			*((char*)dest + num) = *((char*)src + num);
//		}
//	}
//	return ret;
//}

//memset:把一块内存的前n个字节都设置成指定的值
//void* memset(void* ptr, int value, size_t num);
//注意是按字节设置的，设置整型数组时要小心
//memset(arr, 1, sizeof(arr))不是把每个元素设成1，而是每个字节设成1

//例:
//int main()
//{
//	char arr[10] = { 0 };
//	memset(arr, 'a', 5);
//	printf("%s\n", arr);//aaaaa
//	return 0;
//}

//memcmp:比较两块内存的前n个字节
//返回值的含义和strcmp一样:大于返回正数，小于返回负数，相等返回0

//例:
//int main()
//{
//	int arr1[5] = { 1, 2, 3, 4, 5 };
//	int arr2[5] = { 1, 2, 3, 4, 6 };
//	int ret = memcmp(arr1, arr2, sizeof(arr1));
//	if (ret < 0)
//		printf("arr1小于arr2\n");
//	return 0;
//}
