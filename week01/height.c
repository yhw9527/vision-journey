#include<stdio.h>
int main(void)
{
	const int foot=5,inch=7;
	
	printf("请输入身高几英尺几英寸\n");

	scanf("%d %d",&foot,&inch);

	printf("身高是%.2f米",(foot+inch/12.0)*0.3038);
	
	return 0;
}
