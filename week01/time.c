#include<stdio.h>
int main(void)
{
	int hour1,minute1;
	int hour2,minute2;

	scanf("%d %d",&hour1,&minute1);
	scanf("%d %d",&hour2,&minute2);//输入时间

	int t1=hour1*60+minute1;
	int t2=hour2*60+minute2;//将小时转换为分钟

	printf("时间差是%d小时 %d分钟",(t1-t2)/60,(t1-t2)%60);//计算时间差并转换为几小时几分钟输出
	return 0;
}
