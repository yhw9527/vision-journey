#include<stdio.h>
int main(void)
{
	int a=0,b=10;
	int swaq;
	swaq=a;
	a=b;
	b=swaq;
	printf("%d %d",a,b);
	return 0;
}
