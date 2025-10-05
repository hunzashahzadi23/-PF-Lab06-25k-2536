#include<stdio.h>
#include <math.h>
int main(){
	int num,rem,sum=0;
	printf("Enter a number and check whether its an Armstrong number or not... ");
	scanf("%d",&num);
	if(num>0){
		int copy=num;
	while(num!=0){
		rem=num%10;
		sum = sum + pow(rem,3);
		num=num /10;
	}
 
 	if ( sum == copy){
		printf("An Armstrong number...");
	} else{
		printf("Not an Armstrong number...");
	}
} else{
	printf("Enter a correct number for checking...");
}
	return 0;
}
