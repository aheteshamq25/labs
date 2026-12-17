#include<stdio.h>

int main(){
    int row , column;
    printf("Enter Row: ");
    scanf("%d", &row);
    printf("Enter Column: ");
    scanf("%d", &column);

    int i;
    int top = 0;
    int right = column-1;
    int left =0;
    int bottom = row -1;

    int value =0;

    while(top<=bottom && left<=right){
        for(i = top; i<=right; i++){
            value++;
            printf("%d ", value);

        }
        top++;
        for(i = top; i<=bottom; i++){
            value = value+ column;
            printf("%d ", value);

        }
        right--;
        for(i = right; i>=left; i--){
            value--;
            printf("%d ", value);

        }
        left++;
        for(i = bottom; i>top; i--){
            value = value -column;
            printf("%d ", value);

        }
        bottom--;
    }
    return 0;
}