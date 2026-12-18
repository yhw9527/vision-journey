#include<stdio.h>
int main(void){

	int i , j;

	for (i = 1;i <= 9 ;i++){

		for(j = 1;j <= i;j++){
			printf("%d*%d=%2d\t",j,i,i*j);/*\t制表符，表示占了八个字节*/
		}
		printf("\n");
	}
	return 0;
}
