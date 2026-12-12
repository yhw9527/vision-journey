#include<stdio.h>
int main(void)
{
	int a,b;
	double c;
	
	scanf("%d %d",&a,&b);

	c=(a+b)/2.0;//求两个数的平均数
	
	printf("%d和%d的平均数=%.2f",a,b,c);
	return 0;
}
