#include<stdio.h>
int main(void)
{
	double fahr=212.0,cel;
	
	cel=(fahr-32)*5.0/9.0;//计算212华氏度的摄氏度
	
	printf("%.2f华氏度=%.2f摄氏度",fahr,cel);
	
	return 0;

}
