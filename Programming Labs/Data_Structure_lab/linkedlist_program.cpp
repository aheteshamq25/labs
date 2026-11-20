#include<iostream>

using namespace std;

struct Node{
	int val;
	struct Node* next;
};

struct Node* head = NULL;

void display();

void insertAtStart(){
	int item;
	cout<<"Enter the value: ";
	cin>>item;
	struct Node* temp = new Node();
	temp->val = item;
	temp->next = NULL;
	if(head ==NULL){
		head= temp;
	}else{
		temp->next = head;
		head = temp;
	}

	display();
}

void insertAtEnd(){
	int item;
	cout<<"Enter the value: ";
	cin>>item;
	struct Node* temp = new Node();
	temp->val = item;
	temp->next= NULL;
	
	if(head == NULL){
		head = temp;
	}else{
		struct Node* current = head;
		while(current->next != NULL){
			current = current->next;
		}
		current->next = temp;
	}
	display();
}



void insertAtPosition(){
	int pos;
	int val;
	cout<<"Enter the position to insert: ";
	cin>>pos;
	cout<<endl;
	cout<<"Enter the value: ";
	cin>>val;
	struct Node* prev = NULL;
	struct Node* temp = head;
	int cnt = 0;
	
	for(int i = 1; i< pos-1 && temp !=NULL;i++){
		if(head == NULL){
			cout<<"invalid Position"<<endl;
		}
		
		temp = temp->next;	
	}
	struct Node* newNode = new Node();
	newNode->val = val;
	
	newNode->next = temp->next;
	temp->next = newNode;
	
	display();
	

	
}

void deleteAtStart(){
	if(head== NULL){
		cout<<" Empty linkedList"<<endl;
	}
	else{
		struct Node* temp = head;
		head = head->next;
		delete temp;
	}
	display();
}

void deleteAtEnd(){
	if(head== NULL){
		cout<<" Empty linkedList"<<endl;
	}
	else{
		struct Node* temp = head;
		while(temp->next->next != NULL){
			temp = temp->next;
		}
		temp->next = NULL;
		delete temp;
	}
	display();
}

void deleteAtPosition(){
	int pos;
	int val;
	cout<<"Enter the position to delete: ";
	cin>>pos;
	Node* temp = head;
	
	for(int i = 1; i<pos -1 && temp!=NULL;i++ ){
	

		if(head == NULL){
			cout<<"Invalid position"<<endl;
		}
		temp = temp->next;
	}
	Node * s = temp->next;
	temp->next = temp->next->next;
	delete s;
	
	
	display();
}



void display(){
	
	if(head == NULL){
		cout<<"LinkedList is Empty"<<endl;
	}else{
		struct Node* temp = head;
		cout<<"\nDisplaying Linkedlist: ";
		while(temp){
			cout<<temp->val<<" ";
			temp = temp->next;
		}
	}
	cout<<endl;
}

int main(){
	int choice;
    while(true){
        cout<<"\nLinked List implementation below"<<endl;
        cout<<"1) Insert at beginning"<<endl;
        cout<<"2) Insert at end"<<endl;
        cout<<"3) Insert at position"<<endl;
        cout<<"4) Delete at beginning"<<endl;
        cout<<"5) Delete at end"<<endl;
        cout<<"6) Delete at position"<<endl;
        cout<<"7) Display Linked List"<<endl;
        cout<<"8) exit"<<endl;

        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice){
            case 1 : insertAtStart(); break;
            case 2 : insertAtEnd(); break;
            case 3 : insertAtPosition(); break;
            case 4 : deleteAtStart(); break;
            case 5 : deleteAtEnd(); break;
            case 6 : deleteAtPosition(); break;
            case 7 : display(); break;
            case 8 : 
            		cout<<"Exiting the programme....."<<endl;
            		exit(0);
                   	return 0;
            case 9 :
                 	cout<<"Invalid choice"<<endl;
                 	return 0;
        }
    }

    return 0;
}
