#include<stdio.h>
int main(void)
{
	int even ;
	
	printf("请输入数字");
	
	scanf("%d",&even);
	
	if(even%2!=0)
	{
		
		printf("%d是奇数",even);
	}
	else
	{
		printf("%d是偶数",even);
	}
	return 0;
}
