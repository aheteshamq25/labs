
#include<stdio.h>

int main(){
    int row, column;
    int arr[50][50];
    int option;
    int i, j;
    int primaryDi = 0;
    int secDi = 0;

    while(1){
        printf("\n1) Enter the value of row and column: \n");
        printf("2) Sum of diagonals: \n");
        printf("3) Print Upper triangular matrix \n");
        printf("4) Exit \n");
        printf("\n");

        printf("Enter Your choice: ");
        scanf("%d", &option);

        switch(option){
            case 1:
                printf("\nEnter row: ");
                scanf("%d", &row);

                printf("\nEnter column: ");
                scanf("%d", &column);

                printf("\nEnter the elements of array:\n");

                for(i = 0; i < row; i++){
                    for(j = 0; j < column; j++){
                        scanf("%d", &arr[i][j]);
                    }
                }
                break;

            case 2:
                primaryDi = 0;
                secDi = 0;

                for(i = 0; i < row; i++){
                    primaryDi = primaryDi + arr[i][i];
                    secDi = secDi + arr[i][row-1-i];
                }

                printf("\nThe sum of both diagonal is: %d \n",
                       primaryDi + secDi);
                break;

            case 3:
                printf("\nUpper triangular matrix:\n");

                for(i = 0; i < row; i++){
                    for(j = 0; j < column; j++){
                        if(i <= j){
                            printf("%d ", arr[i][j]);
                        }
                        else{
                            printf("0 ");
                        }
                    }
                    printf("\n");
                }
                break;

            case 4:
                printf("Exiting....");
                return 0;

            default:
                printf("Invalid option...");
        }
    }

    return 0;
}
