
#include <stdio.h>

int main()
{
    int n, original, reverse = 0, rem;

    printf("Enter an integer number: ");
    scanf("%d", &n);

    original = n;

    while(n > 0)
    {
        rem = n % 10;
        reverse = reverse * 10 + rem;
        n = n / 10;
    }

    if(original == reverse)
    {
        printf("%d is a Palindrome number.", original);
    }
    else
    {
        printf("%d is not a Palindrome number.", original);
    }

    return 0;
}
