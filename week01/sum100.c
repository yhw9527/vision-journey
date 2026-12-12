#include<stdio.h>
int main(void)
{
	int sum=0;

	for(int i=1;i<=100;i++)//求1~100的和
	{
		sum+=i;
	}

	printf("sum = %d",sum);
	return 0;
}
