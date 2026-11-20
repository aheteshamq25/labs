#include<stdio.h>
#include<stdlib.h>
int max =100;
int main(){
    int option;
    int i;
    int n;
    int val;
    printf("Enter the size of Array: ");
    scanf("%d", &n);
    int arr[max];
    int position;
    printf("Enter array element ");
    for(i =0; i<n; i++){
    scanf("%d", &arr[i]);
    }
    while(1){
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

        switch(option){
            case 1:
            	
                
                printf("\nEnter the element: ");
                scanf("%d", &val);
             
                
                for(i=n; i>0; i--){
                    arr[i] = arr[i-1];
                }
                arr[0] = val;
                
                n++;

                for(i = 0; i<n; i++){
            		printf("%d ", arr[i]);
				}
                

                break;
            case 2:
            	printf("\nEnter the element: ");
                scanf("%d", &val);
                
					
					arr[n] = val;
					n++;

                    for(i = 0; i<n; i++){
            		printf("%d ", arr[i]);
				}
				
            	break;
            case 3:
            	printf("Enter the position");
            	scanf("%d", &position);
            	 printf("\nEnter the element: ");
                scanf("%d", &val);
             
                
                for(i=n; i>position; i--){
                    arr[i] = arr[i-1];
                }
                arr[position-1] = val;
                n++;

                for(i = 0; i<n; i++){
            		printf("%d ", arr[i]);
				}
            	
            	break;
            case 4:
            	printf("\nDeleting element from beginning %d", arr[0]);
            	for(i= 0; i<n;i++){
            		arr[i] = arr[i+1];
				}
				n--;

                for(i = 0; i<n; i++){
            		printf("%d ", arr[i]);
				}
				
            	break;
            case 5:
            	printf("\nDeleting element from end %d", arr[n-1]);
            	
				n--;

                for(i = 0; i<n; i++){
            		printf("%d ", arr[i]);
				}
				
            	break;
            case 6:
            	printf("Enter the position: ");
            	scanf("%d", &position);
            	printf("Deleting the element at position %d ", arr[position-1]);
            	for(i = position-1; i<n; i++){
            		arr[i] = arr[i+1];
				}
				n--;

                for(i = 0; i<n; i++){
            		printf("%d ", arr[i]);
				}
				
            	break;
            case 7:
            	for(i = 0; i<n; i++){
            		printf("%d ", arr[i]);
				}
				
            	break;
            
            case 8: printf("Exiting....");
                    return 0;
            case 9 : 
            printf("invalid option...");
        }

    }

    
    return 0;


}
