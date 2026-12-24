#define _CRT_SECURE_NO_WARNINGS
//文件操作
//文件的打开和关闭、顺序读写、随机读写、文件结束判定

#include <stdio.h>

//为什么使用文件
//程序运行时数据存在内存里，程序结束数据就没了
//把数据存到文件(磁盘)里，下次运行还能读回来，这叫数据持久化

//文件指针
//每个被使用的文件都在内存中开辟了一个文件信息区，存放文件的相关信息
//这个结构体叫FILE，在<stdio.h>里定义
//通过FILE*指针就能找到对应的文件信息区，进而操作文件

//文件的打开和关闭
//FILE* fopen(const char* filename, const char* mode);
//打开成功返回文件指针，失败返回NULL
//常用的打开方式:
//"r":只读，文件必须存在
//"w":只写，文件不存在就创建，存在就清空原有内容
//"a":追加，在文件末尾写，文件不存在就创建
//"rb"/"wb"/"ab":二进制方式，处理二进制文件时用
//int fclose(FILE* stream);
//文件用完一定要关闭，关闭后指针置为NULL

//例:打开文件，判断是否成功
//int main()
//{
//	FILE* pf = fopen("test.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//写文件……
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}

//顺序读写函数
//字符:fgetc(读一个字符)、fputc(写一个字符)
//字符串:fgets(读一行)、fputs(写一个字符串)
//格式化:fscanf(格式化读)、fprintf(格式化写)
//二进制:fread(读)、fwrite(写)

//例:把字符串写进文件
//int main()
//{
//	FILE* pf = fopen("test.txt", "w");
//	if (pf == NULL)
//		return 1;
//	fputs("hello world\n", pf);
//	fputc('a', pf);
//	fprintf(pf, " %d %f\n", 100, 3.14);
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}

//例:从文件里读内容
//int main()
//{
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL)
//		return 1;
//	char buf[100] = { 0 };
//	fgets(buf, sizeof(buf), pf);
//	printf("%s", buf);
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}

//二进制读写
//fread和fwrite适合读写结构体这类二进制数据
//size_t fwrite(const void* ptr, size_t size, size_t count, FILE* stream);
//size_t fread(void* ptr, size_t size, size_t count, FILE* stream);
//返回值是实际读写的元素个数

//例:把结构体写进文件再读出来
//struct Stu
//{
//	char name[20];
//	int age;
//};
//int main()
//{
//	struct Stu s = { "zhangsan", 20 };
//	FILE* pf = fopen("test.dat", "wb");
//	if (pf == NULL)
//		return 1;
//	fwrite(&s, sizeof(s), 1, pf);
//	fclose(pf);
//	pf = NULL;
//
//	struct Stu tmp = { 0 };
//	pf = fopen("test.dat", "rb");
//	if (pf == NULL)
//		return 1;
//	fread(&tmp, sizeof(tmp), 1, pf);
//	printf("%s %d\n", tmp.name, tmp.age);
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}

//随机读写
//fseek:根据文件指针的位置和偏移量定位文件指针
//       起始位置有SEEK_SET(文件开头)、SEEK_CUR(当前位置)、SEEK_END(文件末尾)
//ftell:返回文件指针相对于起始位置的偏移量
//rewind:让文件指针回到文件开头

//文件结束判定
//文本文件:fgetc读到EOF，或者fgets返回NULL，说明读完了
//二进制文件:fread返回值小于要读的元素个数，说明读完了
//feof:判断文件结束的原因是不是遇到文件末尾
//ferror:判断文件结束的原因是不是读取错误
//注意:不能用feof的返回值直接判断文件是否结束
//     应该先判断读写函数的返回值，再用feof/ferror找原因
