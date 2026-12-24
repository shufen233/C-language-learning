#define _CRT_SECURE_NO_WARNINGS
//分支和循环
//switch语句
//switch也是一种分支语句，常常用于多分支的情况
//语法结构:
//switch (整型表达式)
//{
//	case 整型常量表达式:
//		语句;
//		break;
//	default:
//		语句;
//		break;
//}

#include <stdio.h>

//例:输入1-7，输出对应的星期几
//int main()
//{
//	int day = 0;
//	scanf("%d", &day);
//	switch (day)
//	{
//	case 1:
//		printf("星期一\n");
//		break;
//	case 2:
//		printf("星期二\n");
//		break;
//	case 3:
//		printf("星期三\n");
//		break;
//	case 4:
//		printf("星期四\n");
//		break;
//	case 5:
//		printf("星期五\n");
//		break;
//	case 6:
//		printf("星期六\n");
//		break;
//	case 7:
//		printf("星期日\n");
//		break;
//	default:
//		printf("输入错误\n");
//		break;
//	}
//	return 0;
//}

//注意:
//1.switch后面的表达式必须是整型表达式，case后面的必须是整型常量表达式
//  字符本质上也是整型，所以case后面也可以写字符常量，比如case 'a':
//2.case和后面的数字之间要有空格，case后面要加冒号
//3.break的作用是跳出switch语句
//  如果没有break，程序会从匹配的case开始一直往下执行，直到遇到break或者switch结束
//  这种写法叫case穿透，有时候可以利用它合并多个case
//4.default用来处理没有匹配上的情况，建议每个switch都写上default

//例:利用case穿透，1-5是工作日，6-7是休息日
//int main()
//{
//	int day = 0;
//	scanf("%d", &day);
//	switch (day)
//	{
//	case 1:
//	case 2:
//	case 3:
//	case 4:
//	case 5:
//		printf("工作日\n");
//		break;
//	case 6:
//	case 7:
//		printf("休息日\n");
//		break;
//	default:
//		printf("输入错误\n");
//		break;
//	}
//	return 0;
//}

//switch语句中可以嵌套if语句，if语句中也可以嵌套switch语句
//case的顺序没有硬性要求，default可以放在任意位置，但习惯上放在最后
