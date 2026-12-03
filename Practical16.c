/* Palindrome Number Using while Loop */

#include <stdio.h>

int main()
{
    int n, temp, rev = 0;
    scanf("%d", &n);
    temp = n;
    while(temp>0)
    {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    if(rev == n)
    {
        printf("Palindrome\n");
    }

    else
    {
        printf("Not a Palindrome\n");
    }
    return 0;
}
