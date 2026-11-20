#include<stdio.h>

int main(){
	int num , i;
	int sum = 0;
	printf("Enter a Natural Number: ");
	scanf("%d", &num);
	for(i=1; i<=num; i++){
		sum = sum + i;	
	}
	printf("The sum of all the natural number: %d" , sum);
	printf("\n");
	printf("The Average of all the natural number: %d" , sum/num);
	
	return 0;
	
}
