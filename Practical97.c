/* Count Digits and Reverse a Number */

#include <stdio.h>

int main()
{
    int n, temp, digit, count = 0, reverse = 0;

    scanf("%d", &n);

    temp = n;

    if(temp == 0)
        count = 1;

    while(temp != 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d\n", reverse);

    return 0;
}
