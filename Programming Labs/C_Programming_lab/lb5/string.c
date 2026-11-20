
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
        printf("\n-------------------------MENU DRIVEN---------------------------------\n");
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
                for(i = 0; str[i] != '\0'; i++){
                    freq[(unsigned char)str[i]]++;
                }

                printf("\nCharacter frequency:\n");

                for(i = 0; i < 256; i++){
                    if(freq[i] > 0){
                        if(i == ' '){
                            printf("Space = %d\n", freq[i]);
                        }
                        else{
                            printf("%c = %d\n", i, freq[i]);
                        }
                    }
                }
                break;

            case 2:
                j = 0;

                for(i = 0; str[i] != '\0'; i++){
                    flag = 0;

                    for(int k = 0; k < j; k++){
                        if(temp[k] == str[i]){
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

                printf("\nString after removing duplicate characters:\n");
                printf("%s\n", temp);
                break;

            case 3:
                for(i = 0; str[i] != '\0'; i++){
                    flag = 0;

                    for(j = 0; str[j] != '\0'; j++){
                        if(i != j && str[i] == str[j]){
                            flag = 1;
                            break;
                        }
                    }

                    if(flag == 0 && str[i] != ' '){
                        printf("\nFirst non repeating character is: %c\n", str[i]);
                        break;
                    }
                }

                if(str[i] == '\0'){
                    printf("\nNo non repeating character found.\n");
                }
                break;

            case 4:
                {
                    int max = 0;
                    int len = 0;
                    int start = 0;
                    int maxStart = 0;

                    for(i = 0; ; i++){
                        if(str[i] != ' ' && str[i] != '\0'){
                            len++;
                        }
                        else{
                            if(len > max){
                                max = len;
                                maxStart = start;
                            }

                            len = 0;
                            start = i + 1;
                        }

                        if(str[i] == '\0'){
                            break;
                        }
                    }

                    printf("\nLargest word in the sentence is: ");

                    for(i = maxStart; i < maxStart + max; i++){
                        printf("%c", str[i]);
                    }

                    printf("\nLength of largest word: %d\n", max);
                }
                break;

            case 5:
                printf("Exiting....");
                return 0;

            default:
                printf("Invalid option...");
        }
    }

    return 0;
}
