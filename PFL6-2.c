	#include <stdio.h>
	int main(){
		int num,rem,rev=0,count=0,sum=0;
		printf("Enter a 5 digit number: ");
		scanf("%d",&num);
		if(num>=10000 && num<=99999){
		for (int temp=num;temp!=0;temp=temp/10){
			rem=temp%10;
			sum += rem;
			rev=rev*10+rem;
		}
		printf("The sum of the digits of entered number is: %d\n",sum);
		printf("The number entered in reverse order is: %d\n",rev);
		if(sum%2==0){
			for (int i=1;i<=num;i++){
				if(num%i==0){
					count++;
				}	
			}
		    if (count==2){
		    	printf("The entered no is a prime number...");
			}else{
				printf("The entered no is a Composite number...");
			}
		} else {
			if(num==rev){
				printf("A palindrome");
			} else{
				printf("Not a palindrome");
			}
		}
	} else{
		printf("Not a 5 digit number...");
	}
	return 0;	
	}
