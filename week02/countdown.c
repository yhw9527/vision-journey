#include<stdio.h>
int main(void)
{
	int i=10;	//倒计时上界

	do{
		printf("%d\n",i);
		i--;
	}while(i>=0);
	printf("发射!\n");
	return 0;
}
