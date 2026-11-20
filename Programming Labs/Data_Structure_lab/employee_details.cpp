#include<iostream>
#include<string>

using namespace std;

typedef struct employee{
    int empId;
    int sal;
    string name;
}em;

void enterDetail(em emp[], int n){
   int i;

   for(i=0;i<n;i++){
      cout<<"Employee details "<<i+1<<endl;
      cout<<"Employee Id: ";
      cin>>emp[i].empId;
      cout<<"Employee Name: ";
      cin>>emp[i].name;
      cout<<"Employee Salary: ";
      cin>>emp[i].sal;
      cout<<"\n-------------------------"<<endl;
   }



}

void displayDetail(em emp[], int n){
   for(int i=0;i<n;i++){
      cout<<"Employee details "<<i+1<<endl;
      cout<<"Employee Id: "<<emp[i].empId<<endl;
      cout<<"Employee Name: "<<emp[i].name<<endl;
      cout<<"Employee Salary: "<<emp[i].sal<<endl;
       cout<<"\n-------------------------"<<endl;
   }
    
}
void highestSal(em emp[], int n){
   int highSalary = 0;
   bool found = false;
   for(int i= 0;i<n;i++){
      if(highSalary<emp[i].sal){
         highSalary = emp[i].sal;
      }
      found = true;
   }
   if(!found){
      cout<<"\n---NO SUCH EMPLOYEE RECORDS AVAILABLE----"<<endl;
   }

    for(int i=0;i<n;i++){
    	if(highSalary == emp[i].sal){
    		cout<<"\n---HIGHEST SALARY EMPLOYEE---- "<<endl;
            cout<<"Employee Id: "<<emp[i].empId<<endl;
            cout<<"Employee Name: "<<emp[i].name<<endl;
            cout<<"Employee Salary: "<<emp[i].sal<<endl;
            cout<<"\n-------------------------"<<endl;
		}
      
   }
    
}

int main(){
    int n =3;
    em employee[n];
    int choice;

    while(true){
      cout<<"--Welcome to employee service---"<<endl;
      cout<<"Choose the option below: "<<endl;
      cout<<"1) Fill the employee details"<<endl;
      cout<<"2)display employee details"<<endl;
      cout<<"3)Display employee details with highest salary"<<endl;
      cout<<"4)exit"<<endl;
      cout<<endl;
      cout<<"Enter your choice(1-4): ";
      cin>>choice;

      switch(choice){
        case 1:
           enterDetail(employee , n);
           break;
        case 2:
           displayDetail(employee , n);
           break;
        case 3:
           highestSal(employee , n);
           break;
        case 4:
           return 0;
        default:
        cout<<"\n--Please enter a valid option---"<<endl;
        return 0;
      }
    }

    return 0;
}
