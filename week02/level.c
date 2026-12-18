#include<stdio.h>
int main(void)
{
	int level;
	//	读入等级
	printf("请输入等级");
	scanf("%d",&level);
	//	switch分支
	switch(level){
	case 1:
	printf("优秀");
	break;
	case 2:
	printf("良好");
	break;
	case 3:
	printf("中等");
	break;
	case 4:
	printf("及格");
	break;
	case 5:
	printf("不及格");
	break;
	}
	return 0;
}
