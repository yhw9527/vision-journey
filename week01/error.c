#include<stdio.h>
int main(void)
{
	int a,b;
	int sum=0;

	printf("请输入任意两个数");
	scanf("%d %d",&a,&b);//输入时两个数之间得带空格
	
	sum=a+b;
	
  	printf("sum=%d",sum);//输出两数和
  	return 0;
}
