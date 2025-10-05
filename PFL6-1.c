#include<stdio.h>
int main(){
	int num,fact=1;
	printf("Enter any number and find its factorial: ");
	scanf("%d",&num);
	if(num>0){
	printf("The factorial of %d is: ",num);
	for (int i=num;i>=1 ;i--) {
		printf("%d",i);
		if(i>1){
			printf("*");
		}else{
			printf("=");
		}
		fact *=i;
	}
	printf(" %d",fact);
	} 
	else if(num==0){
		printf("The factorial of 0 is 1");
	}
	else {
		printf("Error: negative number..");
	}
	return 0;
}
