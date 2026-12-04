/* Program 162 - Check Whether a Number Is Positive, Negative or Zero */

#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("%d No. is negative.\n", n);
    }
    else if(n == 0)
    {
        printf("%d No. is zero.\n", n);
    }
    else
    {
        printf("%d No. is positive.\n", n);
    }

    return 0;
}
