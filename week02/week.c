#include<stdio.h>
int main(void)
{
	int day;
	//	读入数据
	printf("请输入数字");
	scanf("%d",&day);

	switch(day){
	case 1:
	printf("周一");
	break;
	case 2:
	printf("周二");
	break;
	case 3:
	printf("周三");
	break;
	case 4:
	printf("周四");
	break;
	case 5:
	printf("周五");
	break;
	case 6:
	printf("周六");
	break;
	case 7:
	printf("周日");
	break;
	default:
	printf("无效");
	break;
	}
	return 0;
}
