#include<stdio.h>


void electricityBill(){
	
	int unit;
	int amount1 = 0 ,amount2 = 0 , amount3=0, amount4 =0;
	int totalBill=0;
	printf("\nEnter the unit electricity Consumed: ");
	scanf("%d", &unit);
	if(unit>0 && unit<=100){
		amount1 = unit*5;
	}else if(unit>100 && unit <=200){
		amount2 = 500 + (unit -100)*7;
	}else if(unit>200 && unit <=300){
		amount3 = 1200 + (unit -200)*10;
	}else if(unit > 300){
		amount4 = 2200 + (unit-300)*15;
	}
	
	totalBill = amount1 +amount2 +amount3 + amount4 ;
	
	printf("\nTotal Electricity Bill: %d", totalBill);
	
	

}

void atm(){
	int withdraw;
	int balance = 0;
	printf("Enter the amount: ");
	scanf("%d", &balance);
	printf("Enter Withdrawal amount: ");
	scanf("%d", &withdraw);
	
	if(withdraw> balance){
		printf("Insufficient Balance!!!!\n");
	}
	else if(withdraw<=0){
		printf("Invalid Amount entered\n");
		printf("Try again....\n");
		
	}
	else{
		balance = balance - withdraw;
		printf("The amount left in your account is: %d", balance);
	}

}

void shoppingBill(){
	int price;
	float discount;
	float amount = 0;
	int FinalAmount= 0;
	printf("\nEnter the Price: ");
	scanf("%d", &price);
	
	if(price>0 && price<=1000){
		amount = 0.02*price;
	}else if(price>1000 && price<=5000){
		amount = (1000*0.02) + ((price-1000)*0.05);
	}else if(price>5000 && price <=10000){
		amount = (1000*0.02) + (4000*0.05)+ ((price- 5000)*0.1);
	}else if(price>10000){
		amount = (1000*0.02) + (4000*0.05)+ (5000*0.1)+((price- 10000)*0.15);
	}
	
	printf("The total Shopping Bill is : %0.2f \n" ,price-amount);
	printf("The total Discount is: %0.2f \n", amount);
}

int main(){

    int choice;
    
    while(1){

        printf("\n\n======MENU DRIVEN PROGRAM======\n");
        printf("1) Electricity Bill \n");
        printf("2) ATM Withdrawal\n");
        printf("3) Shopping Bill\n");
        printf("3) Exit program\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice){
        	
            case 1: electricityBill(); break;
            case 2: atm(); break;
            case 3: shoppingBill(); break;
            case 4: printf("Exiting the program......"); return 0;
            case 5: printf("-----INVALID CHOICE-----"); return 0;
            
               
        }

    }
    return 0;
}
