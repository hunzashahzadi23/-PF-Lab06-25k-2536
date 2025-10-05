#include<stdio.h>
int main(){
    int num, digit, res, count=0, sum=0, flag=1;
    printf("Enter any number and find the sum of its odd digits: ");
    res = scanf("%d", &num);
    if (res == 1) {              
        if(num >= 0) {           
            printf("The sum of digits in Odd position is: ");
            while(num != 0) {
                digit = num % 10;
                count++;
                if(count % 2 != 0) {   
                    sum += digit;
                    if(flag) {
                        printf("%d", digit);   
                        flag = 0;
                    } else {
                        printf("+%d", digit);
                    }
                }
                num = num / 10;
            }
            printf("=%d", sum);  
        } else {
            printf("Enter a positive number...");
        }
    } else {
        printf("Enter only digits...");
    }
    return 0;
}

