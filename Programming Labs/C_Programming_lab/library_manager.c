
#include<stdio.h>
#include<string.h>

#define Max 100

struct Book{
    int id;
    char name[50];
    char author[50];
    int quantity;
};

int main(){

    struct Book b[Max];
    int choice;
    int count = 0;
    int i, id, found;
    int total = 0;

    while(1){

        printf("\n---------------- LIBRARY MANAGEMENT SYSTEM ----------------\n");
        printf("1) Add book details\n");
        printf("2) Display all available books\n");
        printf("3) Search a book by ID\n");
        printf("4) Issue a book\n");
        printf("5) Return a book\n");
        printf("6) Display total number of available books\n");
        printf("7) Exit\n");

        printf("\nEnter Your choice: ");
        scanf("%d", &choice);

        switch(choice){

            case 1:
                if(count >= Max){
                    printf("\nLibrary storage is full.\n");
                    break;
                }

                printf("\nEnter Book ID: ");
                scanf("%d", &b[count].id);

                found = 0;

                for(i = 0; i < count; i++){
                    if(b[i].id == b[count].id){
                        found = 1;
                        break;
                    }
                }

                if(found == 1){
                    printf("\nBook ID already exists.\n");
                    break;
                }

                printf("Enter Book Name: ");
                scanf(" %[^\n]", b[count].name);

                printf("Enter Author Name: ");
                scanf(" %[^\n]", b[count].author);

                printf("Enter Book Quantity: ");
                scanf("%d", &b[count].quantity);

                if(b[count].quantity < 0){
                    printf("\nInvalid quantity.\n");
                    break;
                }

                count++;

                printf("\nBook added successfully!\n");
                break;


            case 2:
                if(count == 0){
                    printf("\nNo books available in the library.\n");
                    break;
                }

                printf("\n---------------- BOOK DETAILS ----------------\n");

                for(i = 0; i < count; i++){

                    if(b[i].quantity > 0){

                        printf("\nBook ID: %d", b[i].id);
                        printf("\nBook Name: %s", b[i].name);
                        printf("\nAuthor Name: %s", b[i].author);
                        printf("\nAvailable Quantity: %d\n", b[i].quantity);

                    }
                }
                break;


            case 3:
                printf("\nEnter Book ID to search: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < count; i++){

                    if(b[i].id == id){

                        printf("\nBook Found!");
                        printf("\nBook ID: %d", b[i].id);
                        printf("\nBook Name: %s", b[i].name);
                        printf("\nAuthor Name: %s", b[i].author);
                        printf("\nAvailable Quantity: %d\n", b[i].quantity);

                        found = 1;
                        break;
                    }
                }

                if(found == 0){
                    printf("\nBook not found.\n");
                }
                break;


            case 4:
                printf("\nEnter Book ID to issue: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < count; i++){

                    if(b[i].id == id){

                        found = 1;

                        if(b[i].quantity > 0){
                            b[i].quantity--;
                            printf("\nBook issued successfully!\n");
                        }
                        else{
                            printf("\nBook is currently not available.\n");
                        }

                        break;
                    }
                }

                if(found == 0){
                    printf("\nBook not found.\n");
                }
                break;


            case 5:
                printf("\nEnter Book ID to return: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < count; i++){

                    if(b[i].id == id){

                        found = 1;
                        b[i].quantity++;

                        printf("\nBook returned successfully!\n");
                        break;
                    }
                }

                if(found == 0){
                    printf("\nBook not found.\n");
                }
                break;


            case 6:
                total = 0;

                for(i = 0; i < count; i++){
                    total = total + b[i].quantity;
                }

                printf("\nTotal available books in library: %d\n", total);
                break;


            case 7:
                printf("\nExiting Library Management System...");
                return 0;


            default:
                printf("\nInvalid option! Please try again.\n");
        }
    }

    return 0;
}
