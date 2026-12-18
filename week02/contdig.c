#include<stdio.h>
int main(void)
{
	int x;
	int n=0;
	scanf("%d",&x);

	do{
		n++;
		x/=10;
	}while(x>0);

	printf("%d\n",n);
	return 0;
}

