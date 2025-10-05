#include<stdio.h>
int main(){
	int num,digit,numCount=0;
	printf("enter any number: ");
	scanf("%d",&num);
	int a,rev=0;
	while(num!=0){
		a=num%10;
		rev=rev*10+a;
		num=num/10;	
	}
	do{
		digit=rev%10;
		rev=rev /10;
		numCount++;
		printf("Digit%d : %d \n",numCount,digit);
	}while(rev!=0);
	printf("Number of digits are: %d",numCount);
	return 0;
}
