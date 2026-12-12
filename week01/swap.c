#include<stdio.h>
int main(void)
{
	int a=0,b=10;
	int swaq;//定义一个中间变量，用来存储a或b的值
	
	swaq=a;
	a=b;
	b=swaq;//交换a和b的值
	
	printf("%d %d",a,b);//输出交换后的值
	return 0;
}
