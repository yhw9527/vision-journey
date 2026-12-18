#include<stdio.h>
int main(void)
{
	int age;

	printf("请输入年龄");
	scanf("%d",&age);

	if(age>=18)
	{
		printf("成年");
	}
	else
	{
		printf("未成年");
	}
	return 0;
}
