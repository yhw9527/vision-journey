#include<stdio.h>
int main(void)
{
  int price = 0;
  printf("请输入金额（元）");
  scanf("%d",&price);
  int change = 100 - price;//定义一个变量存放应找金额
  printf("找您%d元",change);
  return 0;

}
