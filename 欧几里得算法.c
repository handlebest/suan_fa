#define _CRT_SECURE_NO_WARNINGS 1
int input(const char* arr);
#include <stdio.h>
int main()
{
	int n1 = input("请在此输入第一个数字：");
	int n2=input("请在此输入第二个数字：");

	int a = n1, b = n2;
	while (b != 0)
	{
		int temp = a % b;
		a = b;
		b = temp;
	}
	
	int min = n2 / a * n1;
	printf("最大公约数是：%d\n", a);
	printf("最小公倍数数是：%d\n", min);
	return 0;
}
int input(const char* arr)
{
	int n;
	while (1)
	{
		printf("%s", arr);
		int ret = scanf("%d", &n);
		if (ret == 1)
		{
			return n;
		}
		else if (ret == EOF)
		{
			printf("程序终止");
			return 0;
		}
		else
		{
			printf("输入错误，请重新输入:");
			int ch;
			while ((ch = getchar()) != '\n' && ch != EOF);
		}
	}
}