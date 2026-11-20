
#include <iostream>
using namespace std;

int removeDuplicate(int *arr, int n){

    int k = 0;

    for(int j = 1; j < n; j++){

        if(arr[j] != arr[k]){
            k++;
            arr[k] = arr[j];
        }
    }

    cout << "Array after removing duplicates: ";

    for(int i = 0; i <= k; i++){
        cout << arr[i] << " ";
    }

    return k + 1;
}

int main(){

    int n = 20;
    int arr[20];

    cout << "Enter 20 sorted elements: ";

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int size = removeDuplicate(arr, n);

    cout << "\nNew array size: " << size;

    return 0;
}
