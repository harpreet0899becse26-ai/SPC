/* Palindrome Number Using while Loop */

#include <stdio.h>

int main()
{
    int n, temp, reverse = 0;
    scanf("%d", &n);

    temp = n;

    while(temp > 0)
    {
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    }

    if(reverse == n)
    {
        printf("%d is a palindrome number\n", n);
    }
    else
    {
        printf("%d is not a palindrome number\n", n);
    }

    return 0;
}
