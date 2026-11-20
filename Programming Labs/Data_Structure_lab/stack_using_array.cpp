#include<iostream>

using namespace std;


void isEmpty( int top){
    if(top == -1){
        cout<< "----Stack is empty----"<<endl;
        return;
    }else{
    	cout<<"\nStack has some element"<<endl;
	}
	cout<<endl;
}

void isFull(int top , int size){
	cout<<endl;
    if(top ==size-1){
        cout<<"-----Stack overflow-----"<<endl;
    }else{
    	cout<<"\nSpace Available"<<endl;
	}
	cout<<endl;
    
}



void push(int arr[] , int size , int &top){
	cout<<endl;
    
    if(top == size-1){
    	cout<<"-----Stack overflow----"<<endl;
    }else{
    	int item;
    	cout<<"Enter the element: ";
    	cin>>item;
        top++;
        arr[top] = item;
    }
    cout<<endl;

}

void pop(int arr[], int size , int &top){
	cout<<endl;
    if(top == -1){
    	cout<<"\n----Stack is Empty-----"<<endl;

    }else{
        cout<<"\nRemoving the element "<<arr[top]<<" from the stack"<<endl;
        top--;
    }
    cout<<endl;
}

void display(int arr[] ,int top){
	cout<<endl;
	if(top == -1){
		cout<<"\n----Stack is empty!!!------"<<endl;
	}else{
		int i;
		cout<<"\nElements in the Stack:"<<endl;
	 	for( i = top ; i>=0; i--){
		cout<<arr[i]<<endl;
	}
	cout<<endl;
	}
	

}


int onTop(int arr[], int size, int top){
	if(top == -1){
		cout<<"\n----Stack is Empty----"<<endl;
	}
	cout<<"\nThe peek Element is: ";
	cout<<arr[top]<<endl;
	cout<<endl;

    return 0;
}

int main(){
	int size = 5;
	int arr[size];
	
    int top = -1;
    int choice;

    while(true){
        cout<<"Stack implementation below"<<endl;
        cout<<"1) Push element"<<endl;
        cout<<"2) Pop(remove) element"<<endl;
        cout<<"3) Display stack "<<endl;
        cout<<"4) check isEmpty"<<endl;
        cout<<"5) Check isFull "<<endl;
        cout<<"6) Peek element right now"<<endl;
        cout<<"7) exit"<<endl;

        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice){
            case 1 : push(arr , size , top); break;
            case 2 : pop(arr , size , top); break;
            case 3 : display(arr , top); break;
            case 4 : isEmpty(top); break;
            case 5 : isFull(top , size); break;
            case 6 : onTop(arr , size, top); break;
            case 7 : 
            		cout<<"Exiting the programme....."<<endl;
            		exit(0);
                   	return 0;
            case 8 :
                 	cout<<"Invalid choice"<<endl;
                 	return 0;
        }



    }

    return 0;

    
}
