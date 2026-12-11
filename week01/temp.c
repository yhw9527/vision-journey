#include<stdio.h>
int main(void)
{
	double fahr=212,cel;
	
	cel=(fahr-32)*5.0/9.0;
	
	printf("%.2f华氏度=%.2f摄氏度",fahr,cel);
	
	return 0;

}
