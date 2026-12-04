/* Program 164 - Check Whether a Number Is Palindrome or Not */

#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number:");
    scanf("%d", &n);

    int r = 0;
    int d;
    int num = n;

    while(n != 0)
    {
        d = n % 10;
        r = r * 10 + d;
        n = n / 10;
    }

    if(r == num)
    {
        printf("The number is a palindrome.");
    }
    else
    {
        printf("The number is not a palindrome.");
    }

    return 0;
}
