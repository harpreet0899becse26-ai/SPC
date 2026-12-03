/* Compare Reverse and Original Number */

#include <stdio.h>

int main()
{
    int n, temp, reverse = 0, digit;

    scanf("%d", &n);

    temp = n;

    while(temp > 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }

    if(n == reverse)
        printf("Equal");
    else
        printf("Not Equal");

    return 0;
}
