#include<stdio.h>
int main(){
	int rows,num1=1,num2=1,num3=0;
	printf("Enter number of rows: ");
	scanf("%d",&rows);
	for(int i=1;i<=rows;i++){
		for(int num=1;num<=i;num++){
			printf("%d ",num1);
			num3=num1+num2;
			num1=num2;
			num2=num3;
		}
		printf("\n");
	}
}
