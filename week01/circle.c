#include<stdio.h>
int main(void)
{
	double r=0.0;
	double S=1.0;
	
	printf("请输入圆的半径");
	scanf("%lf",&r);

	S=3.14*r*r;//计算半径为x的圆的面积
	
	printf("%.2f",S);
	return 0;
}


