#include<stdio.h>
int main(void)
{
	int max;	//上界
	int sum=0;
	int i=1;	//计数器

	printf("请输入一个正整数：");
	scanf("%d",&max);

	while(i<=max)
	{
		sum+=i;
		i++;
	}
	printf("%d\n",sum);
	return 0;
}
