#include<iostream>

using namespace std;

struct Node{
    int val;
    Node* next;
};

struct Node * f= NULL;
struct Node * r = NULL;



void display();

void enqueue(){
	int item;
	cout<<"\nEnter the value: ";
	cin>>item;
	struct Node* ptr = new Node();
    	ptr->val = item;
    	ptr->next = NULL;
    if(f== NULL){
    	
    	f = ptr;
    	r = ptr;
	}
	else{
        r->next = ptr;
        r = ptr; 
    }

	display();

}
void dequeue(){
	if(f==NULL){
		cout<<"---Queue Underflow---"<<endl;
	}
	else if(f== r){
		f= NULL;
		r= NULL;
	}
	else{
		struct Node* temp = f;
		f = f->next;
		delete temp;	
	}
	
	display();

}
void display(){
	struct Node* temp = f;
	if(f==NULL){
		cout<<"----Queue is Empty-----"<<endl;
	}else{
		cout<<"\nDisplaying The Queue: ";
		while(temp){
			cout<<temp->val<<" ";
			temp = temp->next;
		}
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
            case 4 : 
            		cout<<"Exiting the programme....."<<endl;
            		exit(0);
                   	return 0;
            case 5 :
                 	cout<<"Invalid choice"<<endl;
                 	return 0;
        }
    }

    return 0;
}
