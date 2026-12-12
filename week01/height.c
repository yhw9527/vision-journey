#include<stdio.h>
int main(void)
{
	int foot,inch;
	
	printf("请输入身高几英尺几英寸\n");

	scanf("%d %d",&foot,&inch);

	printf("身高是%.2f米",(foot+inch/12.0)*0.3038);//控制输出格式只保留两个小数
	
	return 0;
}
