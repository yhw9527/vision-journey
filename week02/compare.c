#include<stdio.h>
int main(void)
{
	double a,b;
	double temp;

	printf("请输入两个数");
	scanf("%lf %lf",&a,&b);

	temp=a-b;//通过计算来比较两数大小

	if(temp>0)
	{
		printf("%f",a);
	}
	else if(temp<0)
	{
		printf("%f",b);
	}
	else
	{
		printf("两数相等");
	}

	return 0;
}
