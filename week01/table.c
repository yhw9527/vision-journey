#include<stdio.h>
int main(void)
{	
	for(int i=1;i<=9;i++)
	{
		for(int j=1;j<=i;j++)
		{
			printf("%d*%d=%2d\t",j,i,i*j);
		}
		
		printf("\n");//输出内层循环然后换行

	}

	return 0;
}
