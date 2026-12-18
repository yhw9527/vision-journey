#include<stdio.h>
int main(void)
{
	double a;

	printf("输入一个数");
	scanf("%lf",&a);

	if(a>0)
	{
		printf("%f是正数",a);
	}
	else if(a<0)
	{
		printf("%f是负数",a);
	}
	else
	{
		printf("%f = 0 ",a);
	}

	return 0;
}
