#include<iostream>

using namespace std;

int Max = 5;
int queueArray[5];
int f = -1 , r = -1;

void display();

void isEmptyOrFull(){
	if(f==-1 && r ==-1){
		cout<<"\n-----------Queue is empty---------"<<endl;
	}else if(f ==0 && r == Max-1){
		cout<<"\n----------Queue OverFlow---------"<<endl;
	}else{
		cout<<"\n----------Element Present---------"<<endl;
	}

}

void enqueue(){
	int item;
	cout<<"\nEnter the value: ";
	cin>>item;
	
	if(f ==0 && r == Max -1 ){
		cout<<"\n-----Queue Overflow-----"<<endl;
	}else if(f == -1 &&r ==-1){
		f=0;
		r=0;
		queueArray[r] = item;
		cout<<"\nAdding item in Queue: "<<queueArray[r]<<endl;
	}else{
		r++;
		
        queueArray[r] = item;
		cout<<"\nAdding item in Queue: "<<queueArray[r]<<endl;
	}
	display();

}
void dequeue(){
	if(f == -1 && r ==-1){
		cout<<"\n---------------Queue Underflow--------------"<<endl;
	}else if(f == r){
		cout<<"\nDeleting the element from queue: "<<queueArray[f]<<endl;
		f = -1;
		r = -1;
	}else{
		cout<<"\nDeleting the element from queue: "<<queueArray[f]<<endl;
		f++;
	}
	display();

}
void display(){
	if(f==-1 && r ==-1 ){
		cout<<"\n-----------------Queue is Empty-----------------"<<endl;
	}else{
		cout<<"\nDisplaying the Queue: ";
		for(int i = f; i<=r; i++){
			cout<<queueArray[i]<<"  ";
		}
		cout<<endl;
	}
}




int main(){
	
	int choice;
    while(true){
        cout<<"\nQueue implementation below"<<endl;
        cout<<"1) Enqueue operation"<<endl;
        cout<<"2) Dequeue operation"<<endl;
        cout<<"3) Display Queue "<<endl;
        cout<<"4) check if is Empty or is Full"<<endl;
        cout<<"5) exit"<<endl;

        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice){
            case 1 : enqueue(); break;
            case 2 : dequeue(); break;
            case 3 : display(); break;
            case 4 : isEmptyOrFull(); break;
            case 5 : 
            		cout<<"Exiting the programme....."<<endl;
            		exit(0);
                   	return 0;
            case 6 :
                 	cout<<"Invalid choice"<<endl;
                 	return 0;
        }
    }

    return 0;
}
