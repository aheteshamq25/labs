#include<stdio.h>

int main(){
    int i,j;
    int row , column;
    int primaryDigo;
    int secDigo;
    int arr[50][50];
    int option;

    while(1){
        printf("\n-------------MENU DRIVEN---------------------------\n");
        printf("\n1) Enter the value of row and column: \n");
        printf("2) Sum of diagonals: \n");
        printf("3) Print Upper triangular matrix \n");
        printf("4) Print Lower triangular matrix \n");

        printf("5) Exit \n");
        printf("\n");

        printf("Enter Your choice: ");
        scanf("%d", &option);

        switch(option){
            case 1: 
                printf("number of Rows: ");
                scanf("%d", &row);
                printf("number of Column: ");
                scanf("%d", &column);

                printf("\nEnter the elements of array:\n");

                for(i=0; i<row; i++){
                    for(j=0;j<column;j++){
                        scanf("%d", &arr[i][j]);
                    }
                }
                break;
            case 2:
                primaryDigo = 0;
                secDigo=0;
                
                for(i =0; i <row; i++){
                    primaryDigo = primaryDigo + arr[i][i];
                    secDigo = secDigo + arr[i][row-i-1];
                }
                printf("The sum of both diagonals are: %d", primaryDigo+secDigo);
                break;
            case 3:
                printf("Printing the Upper Triangle: \n");

                for(i=0;i<row;i++){
                    for(j=0;j<column;j++){
                        if(i<=j){
                            printf("%d ", arr[i][j]);
                        }else{
                            printf("0 ");
                        }
                    }
                    printf("\n");
                }

                break;
            case 4:
                for(i=0;i<row;i++){
                    for(j=0;j<column;j++){
                        if(i>=j){
                            printf("%d ", arr[i][j]);
                        }else{
                            printf("0 ");
                        }
                    }
                    printf("\n");
                }

                break;
            case 5:
            printf("exiting.....");
            return 0;
            case 6:
            printf("invalid option");
            return 0;
            
        }

    }

    return 0;
}