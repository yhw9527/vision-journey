#include<stdio.h>
int main(void)
{
	//	初始化
	double height=0;
	double weight=0;

	//	读入身高和体重
	printf("请输入身高 M和体重 KG\n");
	scanf("%lf %lf",&height,&weight);

	//	计算BMI
	double bmi=1;
	bmi = weight/(height*height);

	//	判断状态
	if(bmi < 18.5)
	{
		printf("偏瘦\n");
	}
	else if(18.5 <= bmi && bmi< 24)
	{
		printf("正常\n");
	}
	else if(24 <= bmi && bmi < 28)
	{
		printf("超重\n");
	}
	else
	{
		printf("肥胖\n");
	}
	printf("bmi=%.1f\n",bmi);
	return 0;
}
