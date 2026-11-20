#include<iostream>

using namespace std;

struct abc{
    int a;
    struct abc* next;
};

struct abc* top = NULL , *ptr;

void isFull(){
	if(ptr != NULL){
        cout<<"\nSpace Available"<<endl;
    }else{
    	cout<<"\nStack overflow!!!"<<endl;
	}

}


void isEmpty(){
    if(top ==NULL){
		cout<<"\nStack is Empty!!!"<<endl;
	}else{
		cout<<"\nElement present in stack"<<endl;
	}
}

void push(){
    int val;
    ptr = new abc();
    cout<<"\nEnter the element: ";
    cin>>val;

    ptr->a = val;
    ptr->next = NULL;

    if(ptr == NULL){
        cout<<"\nStack overflow!!!"<<endl;
    }
    
    if(top == NULL){
    	top = ptr;
	}
	else{
		ptr->next = top;
		top = ptr;
	}
	
	cout<<"\nElement added in Stack : "<<ptr->a<<endl;
    
}
void pop(){
	if(top ==NULL){
		cout<<"\nStack is Empty!!!"<<endl;
	}
	
	struct abc *s = top;
	cout<<"Element deleted from Stack: "<<s->a<<endl;
	
	top = top->next;
	delete(s);
	
}

void display(){
	if(top ==NULL){
		cout<<"\nStack is Empty!!!"<<endl;
	}
	
	ptr = top;
	
	cout<<"\nDisplaying Stack: ";
	
	while(ptr!= NULL){
		cout<<ptr->a<<" ";
		ptr = ptr->next;
	}


}


void onTop(){
	
	ptr = top;
	cout<<"\nThe Peek Element is: "<<ptr->a<<endl;

}


int main(){
    int choice;

    while(true){
        cout<<"\nChoose The option below:"<<endl;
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
            case 1 : push(); break;
            case 2 : pop(); break;
            case 3 : display(); break;
            case 4 : isEmpty(); break;
            case 5 : isFull(); break;
            case 6 : onTop(); break;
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
