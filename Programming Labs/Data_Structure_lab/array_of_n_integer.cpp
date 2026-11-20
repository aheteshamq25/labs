#include<iostream>
#include<vector>


using namespace  std;

int main(){
	int n;
	vector<int> arr;
    cout<<"enter the size of array you want: ";
    cin>>n;
    arr.resize(n);
    cout<<"Enter the elements:"<<endl;
    
    for(int i= 0 ; i<n; i++){
        cin>>arr[i];
	}

    cout<<"The elements of the array are: ";
	
	for(int i= 0; i<n; i++){
		cout<<arr[i]<<" ";
	}
    
    return 0;
}
