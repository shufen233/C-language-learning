#define _CRT_SECURE_NO_WARNINGS
//字符串函数
//strlen、strcpy、strcat、strcmp、strstr、strtok、strerror
//这些函数都在<string.h>里，操作的字符串都以'\0'作为结束标志

#include <stdio.h>
#include <string.h>
#include <assert.h>

//strlen:求字符串长度，不包含'\0'
//返回值是size_t(无符号整数)，两个strlen相减的结果也可能是无符号数，比较时要小心
//例:模拟实现strlen，计数器方法
//size_t my_strlen(const char* str)
//{
//	assert(str != NULL);
//	size_t count = 0;
//	while (*str != '\0')
//	{
//		count++;
//		str++;
//	}
//	return count;
//}

//strcpy:把源字符串拷贝到目标空间，包含'\0'
//目标空间必须足够大，而且必须可修改
//strncpy可以指定拷贝的个数，相对安全一些

//例:模拟实现strcpy
//char* my_strcpy(char* dest, const char* src)
//{
//	assert(dest != NULL && src != NULL);
//	char* ret = dest;
//	while (*dest++ = *src++)
//	{
//		;
//	}
//	return ret;
//}

//strcat:把源字符串追加到目标字符串后面，从目标的'\0'处开始
//目标空间同样要足够大
//strncat可以指定追加的个数

//strcmp:比较两个字符串
//从第一个字符开始逐个比较ASCII码，直到出现不同或者遇到'\0'
//第一个字符串大返回大于0的数，小返回小于0的数，相等返回0
//注意:比较字符串不能用==，==比较的是地址

//例:
//int main()
//{
//	char arr1[] = "hello";
//	char arr2[] = "hello";
//	if (strcmp(arr1, arr2) == 0)
//		printf("两个字符串相等\n");
//	return 0;
//}

//strstr:在一个字符串里找另一个字符串第一次出现的位置
//找到返回指向那个位置的指针，找不到返回NULL

//例:
//int main()
//{
//	char arr[] = "hello world";
//	char* p = strstr(arr, "world");
//	if (p != NULL)
//		printf("%s\n", p);//world
//	return 0;
//}

//strtok:按分隔符切割字符串
//第一次调用传字符串的地址，后面再调用传NULL
//strtok会修改原字符串，把分隔符改成'\0'，所以要先拷贝一份

//例:
//int main()
//{
//	char arr[] = "192.168.1.1";
//	char buf[20] = { 0 };
//	strcpy(buf, arr);
//	char* p = NULL;
//	for (p = strtok(buf, "."); p != NULL; p = strtok(NULL, "."))
//	{
//		printf("%s\n", p);//依次输出192 168 1 1
//	}
//	return 0;
//}

//strerror:把错误码转换成错误信息字符串
//errno是全局的错误码变量，在<errno.h>里，库函数调用失败时会设置它
//perror可以直接打印错误信息，相当于printf加strerror

//例:
//#include <errno.h>
//int main()
//{
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL)
//	{
//		printf("%s\n", strerror(errno));
//		perror("打开文件失败");
//		return 1;
//	}
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}
