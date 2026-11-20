
#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){

    char str[500];
    int choice;
    int i, j;
    int countV = 0, countC = 0;
    int freq[256] = {0};
    int max = 0;
    int start, len;
    int maxStart = 0, maxLen = 0;
    int left, right;
    char temp;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    while(1){

        printf("\n------------------------- MENU DRIVEN -------------------------\n");
        printf("1) Reverse only the vowels in the string\n");
        printf("2) Find the longest consecutive vowel sequence\n");
        printf("3) Find the most frequent vowel\n");
        printf("4) Display the vowel-consonant pattern\n");
        printf("5) Count total number of vowels and consonants\n");
        printf("6) Find the longest consecutive consonant sequence\n");
        printf("7) Find the most frequent consonant\n");
        printf("8) Exit\n");

        printf("\nEnter Your choice: ");
        scanf("%d", &choice);

        switch(choice){

            case 1:
                left = 0;
                right = strlen(str) - 1;

                while(left < right){

                    while(left < right &&
                    tolower((unsigned char)str[left]) != 'a' &&
                    tolower((unsigned char)str[left]) != 'e' &&
                    tolower((unsigned char)str[left]) != 'i' &&
                    tolower((unsigned char)str[left]) != 'o' &&
                    tolower((unsigned char)str[left]) != 'u'){
                        left++;
                    }

                    while(left < right &&
                    tolower((unsigned char)str[right]) != 'a' &&
                    tolower((unsigned char)str[right]) != 'e' &&
                    tolower((unsigned char)str[right]) != 'i' &&
                    tolower((unsigned char)str[right]) != 'o' &&
                    tolower((unsigned char)str[right]) != 'u'){
                        right--;
                    }

                    if(left < right){
                        temp = str[left];
                        str[left] = str[right];
                        str[right] = temp;

                        left++;
                        right--;
                    }
                }

                printf("\nString after reversing vowels: %s\n", str);
                break;


            case 2:
                maxLen = 0;
                maxStart = 0;
                len = 0;

                for(i = 0; str[i] != '\0'; i++){

                    char ch = tolower((unsigned char)str[i]);

                    if(ch == 'a' || ch == 'e' || ch == 'i' ||
                       ch == 'o' || ch == 'u'){

                        len++;

                        if(len > maxLen){
                            maxLen = len;
                            maxStart = i - len + 1;
                        }
                    }
                    else{
                        len = 0;
                    }
                }

                if(maxLen == 0){
                    printf("\nNo consecutive vowel sequence found.\n");
                }
                else{
                    printf("\nLongest consecutive vowel sequence: ");

                    for(i = maxStart; i < maxStart + maxLen; i++){
                        printf("%c", str[i]);
                    }

                    printf("\nLength: %d\n", maxLen);
                }
                break;


            case 3:
                for(i = 0; i < 256; i++){
                    freq[i] = 0;
                }

                for(i = 0; str[i] != '\0'; i++){

                    char ch = tolower((unsigned char)str[i]);

                    if(ch == 'a' || ch == 'e' || ch == 'i' ||
                       ch == 'o' || ch == 'u'){
                        freq[(unsigned char)ch]++;
                    }
                }

                max = 0;

                for(i = 0; i < 256; i++){
                    if(freq[i] > max){
                        max = freq[i];
                    }
                }

                if(max == 0){
                    printf("\nNo vowel found in the string.\n");
                }
                else{
                    printf("\nMost frequent vowel(s): ");

                    for(i = 0; i < 256; i++){
                        if(freq[i] == max){
                            printf("%c ", i);
                        }
                    }

                    printf("\nFrequency: %d\n", max);
                }
                break;


            case 4:
                printf("\nVowel-Consonant pattern: ");

                for(i = 0; str[i] != '\0'; i++){

                    char ch = tolower((unsigned char)str[i]);

                    if(ch >= 'a' && ch <= 'z'){

                        if(ch == 'a' || ch == 'e' || ch == 'i' ||
                           ch == 'o' || ch == 'u'){
                            printf("v");
                        }
                        else{
                            printf("c");
                        }
                    }
                    else{
                        printf("%c", str[i]);
                    }
                }

                printf("\n");
                break;


            case 5:
                countV = 0;
                countC = 0;

                for(i = 0; str[i] != '\0'; i++){

                    char ch = tolower((unsigned char)str[i]);

                    if(ch >= 'a' && ch <= 'z'){

                        if(ch == 'a' || ch == 'e' || ch == 'i' ||
                           ch == 'o' || ch == 'u'){
                            countV++;
                        }
                        else{
                            countC++;
                        }
                    }
                }

                printf("\nTotal vowels: %d\n", countV);
                printf("Total consonants: %d\n", countC);
                break;


            case 6:
                maxLen = 0;
                maxStart = 0;
                len = 0;

                for(i = 0; str[i] != '\0'; i++){

                    char ch = tolower((unsigned char)str[i]);

                    if(ch >= 'a' && ch <= 'z' &&
                       ch != 'a' && ch != 'e' && ch != 'i' &&
                       ch != 'o' && ch != 'u'){

                        len++;

                        if(len > maxLen){
                            maxLen = len;
                            maxStart = i - len + 1;
                        }
                    }
                    else{
                        len = 0;
                    }
                }

                if(maxLen == 0){
                    printf("\nNo consecutive consonant sequence found.\n");
                }
                else{
                    printf("\nLongest consecutive consonant sequence: ");

                    for(i = maxStart; i < maxStart + maxLen; i++){
                        printf("%c", str[i]);
                    }

                    printf("\nLength: %d\n", maxLen);
                }
                break;


            case 7:
                for(i = 0; i < 256; i++){
                    freq[i] = 0;
                }

                for(i = 0; str[i] != '\0'; i++){

                    char ch = tolower((unsigned char)str[i]);

                    if(ch >= 'a' && ch <= 'z' &&
                       ch != 'a' && ch != 'e' && ch != 'i' &&
                       ch != 'o' && ch != 'u'){

                        freq[(unsigned char)ch]++;
                    }
                }

                max = 0;

                for(i = 0; i < 256; i++){
                    if(freq[i] > max){
                        max = freq[i];
                    }
                }

                if(max == 0){
                    printf("\nNo consonant found in the string.\n");
                }
                else{
                    printf("\nMost frequent consonant(s): ");

                    for(i = 0; i < 256; i++){
                        if(freq[i] == max){
                            printf("%c ", i);
                        }
                    }

                    printf("\nFrequency: %d\n", max);
                }
                break;


            case 8:
                printf("\nExiting the program...");
                return 0;


            default:
                printf("\nInvalid option! Please try again.\n");
        }
    }

    return 0;
}
