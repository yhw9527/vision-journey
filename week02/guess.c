#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{
	srand(time(0));		//生成一个随机数
	int number = rand()%100+1;	/*让这个number存放这个一百(包括一百—）以内的随机数*/
	int count = 0;		//用于存放用户猜测的次数
	int a = 0;	//对用户即将输入的数初始化，不做也行

	printf("计算机已经想好了一个一百以内的正数\n");

	do{
		printf("请输入你猜的这个数");
		scanf("%d", &a);
		count++;
		if( a > number)
		{
			printf("猜大了\n");
		}else if (a < number)
		{
			printf("猜小了\n");
		}
	}while(a != number);

	printf("太好了！你花了%d次就猜对了!\n",count);
	return 0;
}
