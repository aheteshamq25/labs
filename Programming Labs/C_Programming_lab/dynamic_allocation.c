
#include<stdio.h>
#include<stdlib.h>

int main(){

    int *arr;
    int n, i, j;
    int largest, smallest;
    int temp;
    int newSize;
    float sum = 0, avg;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    arr = (int*)malloc(n * sizeof(int));

    if(arr == NULL){
        printf("Memory allocation failed.");
        return 0;
    }

    printf("\nEnter %d elements:\n", n);

    for(i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    largest = arr[0];
    smallest = arr[0];

    for(i = 0; i < n; i++){

        sum = sum + arr[i];

        if(arr[i] > largest){
            largest = arr[i];
        }

        if(arr[i] < smallest){
            smallest = arr[i];
        }
    }

    avg = sum / n;

    printf("\nLargest element: %d", largest);
    printf("\nSmallest element: %d", smallest);
    printf("\nAverage of elements: %.2f\n", avg);

    // Sorting elements in ascending order

    for(i = 0; i < n; i++){
        for(j = i + 1; j < n; j++){

            if(arr[i] > arr[j]){
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("\nElements in ascending order:\n");

    for(i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    // Resizing memory using realloc()

    printf("\n\nEnter the new size of array: ");
    scanf("%d", &newSize);

    int *ptr = (int*)realloc(arr, newSize * sizeof(int));

    if(ptr == NULL){
        printf("\nMemory reallocation failed.");
        free(arr);
        return 0;
    }

    arr = ptr;

    printf("\nMemory resized successfully using realloc().");

    if(newSize > n){
        printf("\nEnter %d more elements:\n", newSize - n);

        for(i = n; i < newSize; i++){
            scanf("%d", &arr[i]);
        }
    }

    printf("\nArray elements after resizing:\n");

    for(i = 0; i < newSize; i++){
        printf("%d ", arr[i]);
    }

    free(arr);

    return 0;
}
