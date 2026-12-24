#define _CRT_SECURE_NO_WARNINGS
//循环语句
//while循环、for循环、do while循环

#include <stdio.h>

//while循环
//语法结构:
//while (表达式)
//	循环语句;
//表达式为真就执行循环语句，执行完再回来判断表达式，直到表达式为假才结束

//例:打印1-10
//int main()
//{
//	int i = 1;
//	while (i <= 10)
//	{
//		printf("%d ", i);
//		i++;
//	}
//	return 0;
//}

//break和continue
//break:永久终止循环，直接跳出
//continue:跳过本次循环中continue后面的代码，直接去判断部分，准备下一次循环

//例:打印1-10，遇到5就停下来，输出1 2 3 4
//int main()
//{
//	int i = 1;
//	while (i <= 10)
//	{
//		if (i == 5)
//			break;
//		printf("%d ", i);
//		i++;
//	}
//	return 0;
//}

//注意:下面这个写法如果把i++放在continue后面，i永远变不到6，会死循环
//int main()
//{
//	int i = 1;
//	while (i <= 10)
//	{
//		if (i == 5)
//			continue;//跳过后面的i++，i一直是5
//		printf("%d ", i);
//		i++;
//	}
//	return 0;
//}

//for循环
//语法结构:
//for (初始化; 判断; 调整)
//	循环语句;
//for循环的初始化、判断、调整三个部分集中写在一行，不容易遗漏，所以用得最多

//例:用for循环打印1-10
//int main()
//{
//	int i = 0;
//	for (i = 1; i <= 10; i++)
//	{
//		printf("%d ", i);
//	}
//	return 0;
//}

//for循环的执行顺序:初始化只执行一次，然后判断->循环体->调整->判断->循环体->调整……
//判断部分省略时恒为真，会变成死循环
//建议:不要在for循环体内修改循环变量，防止循环失去控制
//      循环变量的取值尽量用前闭后开区间，比如for (i = 0; i < 10; i++)

//do while循环
//语法结构:
//do
//	循环语句;
//while (表达式);
//do while是先执行一次循环体，再判断表达式，所以循环体至少执行一次

//例:用do while打印1-10
//int main()
//{
//	int i = 1;
//	do
//	{
//		printf("%d ", i);
//		i++;
//	} while (i <= 10);
//	return 0;
//}

//goto语句
//goto可以跳转到同一个函数内的任意标号处
//goto语句用得不好会让程序流程混乱，一般不建议使用
//它比较适合用在多层循环嵌套时一次性跳出所有循环

//例:用goto跳出两层循环
//int main()
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < 10; i++)
//	{
//		for (j = 0; j < 10; j++)
//		{
//			if (i == 5 && j == 5)
//				goto end;
//			printf("i=%d j=%d\n", i, j);
//		}
//	}
//end:
//	printf("跳出来了\n");
//	return 0;
//}

//练习:计算n的阶乘
//int main()
//{
//	int n = 0;
//	int i = 0;
//	int ret = 1;
//	scanf("%d", &n);
//	for (i = 1; i <= n; i++)
//	{
//		ret = ret * i;
//	}
//	printf("%d\n", ret);
//	return 0;
//}
