#include<stdio.h>
int max = 100;
int main(){
    int i;
    int option;
    int val;
    int arr[max];

    int n;
    int position;

    printf("enter the size of Array: ");
    scanf("%d",&n);

    printf("Enter elements of array: \n");
    for(int i=0; i<n;i++){
        scanf("%d", &arr[i]);
    }


    while(1){
        printf("\n----------------MENU DRIVEN------------------------------\n");
        printf("\n1) Insert at beginning \n");
        printf("2) Insert at end: \n");
        printf("3) Insert at specific Position \n");
        printf("4) Deletion at beginning \n");
        printf("5) Deletion at end \n");
        printf("6) Deletion at specific position \n");
        printf("7) Display the array \n");
        printf("8) exit \n");
        printf("\n");

        printf("Enter Your choice: ");
        scanf("%d" , &option);

        switch (option)
        {
        case 1:
            printf("Enter the element: ");
            scanf("%d", &val);
            for(i=n;i>0;i--){
                arr[i] = arr[i-1];
            }
            arr[0] = val;
            n++;
            printf("Array: ");
            for(i=0;i<n;i++){
                printf("%d ", arr[i]);
            }
            break;
        case 2:
            printf("Enter the element: ");
            scanf("%d", &val);
            arr[n] = val;
            n++;
            printf("Array: ");
            for(i=0;i<n;i++){
                printf("%d ", arr[i]);
            }

            break;
        case 3:
            printf("Enter the Position: ");
            scanf("%d", &position);
            printf("\nEnter the element: ");
            scanf("%d", &val);
            for(i=n; i>position; i--){
                arr[i] = arr[i-1];
            }
            arr[position-1] = val;
            n++;
            printf("Array: ");
            for(i=0;i<n;i++){
                printf("%d ", arr[i]);
            }
            break;
        case 4:
            for(i=n; i>0;i++){
                arr[i] = arr[i+1];
            }
            n--;
            printf("Array: ");
            for(i=0;i<n;i++){
                printf("%d ", arr[i]);
            }
            break;
        case 5:
            break;
        case 6:
            /* code */
            break;
        case 7:
            printf("Displaying Array: ");
            for(i=0;i<n;i++){
                printf("%d ", arr[i]);
            }
            break;
        case 8:
            printf("Exiting the program......");
            return 0;
        default:
            return 0;
        }
    }
    return 0;

}