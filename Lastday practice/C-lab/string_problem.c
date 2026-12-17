#include<stdio.h>
#include<string.h>

int main(){
    char str[] = "Machine learning is useful and machine learning is powerful";
    char temp[100];
    int choice;
    int freq[256] = {0};
    int i, j;
    int flag;

    while(1){
        printf("\nSTRING: ");
        printf("Machine learning is useful and machine learning is powerful");
        printf("\n\n-------------------------MENU DRIVEN---------------------------------\n");
        printf("1) Count the frequency of each character in the string: \n");
        printf("2) Remove duplicate character \n");
        printf("3) Find the first non repeating character\n");
        printf("4) Find largest word in the given sentence\n");
        printf("5) Exit \n");
        printf("\n");

        printf("Enter Your choice: ");
        scanf("%d", &choice);  
        
        switch(choice){
            case 1:
                for(i=0; str[i]!= '\0'; i++){
                    freq[(unsigned char)str[i]]++;
                }

                printf("Character frequency\n");
                for(i=0; i<256; i++){
                    if(freq[i]>0){
                        if(i == ' '){
                            printf("Space: %d ", freq[i]);
                        }else{
                            printf("%c = %d " , i , freq[i]);
                        }
                    }
                }
                break;
            case 2:
                j =0;
                for(i =0; str[i] != '\0'; i++){
                    flag =0;
                    for(int k = 0; k<j;k++){
                        if(temp[k]==str[i]){
                            flag = 1;
                            break;
                        }
                    }

                    if(flag == 0){
                        temp[j] = str[i];
                        j++;
                    }

                }
                temp[j] = '\0';

                printf("String after Removing duplicates: ");
                printf("%s \n" , temp);
                break;
            case 3:
                break;
            case 4:
                break;
            case 5:
                printf("exiting program....\n");
                return 0;
            case 6:
                printf("**************** Invalid choice ***************");
                return 0;
            

        }
    }
    return 0;
}