#include<stdio.h>
int main(){
	int rows;
	printf("Enter the number of rows: ");
	scanf("%d",&rows);
	for(int i=1;i<=rows;i++){
		for(int space=rows-i;space>=1;space--){
			printf("  ");
		}
	    for (int num = 1; num <= i; num++) {
            printf("%d ", num);
        }
        for(int num=i-1;num>=1;num--){
        	printf("%d ",num);
		}
		printf("\n");
	}
	return 0;
}
