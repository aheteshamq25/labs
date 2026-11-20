#include<stdio.h>

int main(){
	int a, b , max;
	printf("Enter the value of first No.: ");
	scanf("%d" , &a);
	printf("Enter the value of second No.: ");
	scanf("%d" , &b);
	
	max = a;
	while(max%a==0 && max%b ==0){
		printf("%d", max);
		max = max+ a;
	}
	return 0;
	

}
