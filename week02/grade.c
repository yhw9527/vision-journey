#include<stdio.h>
int main(void)
{
	double grade;

	printf("请输入成绩:");
	scanf("%lf",&grade);

	if(grade>=60)
	{
		printf("及格");
	}
	else
	{
		printf("不及格");
	}

	return 0;
}
