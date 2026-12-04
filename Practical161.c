/* Program 161 - Sum of First and Last Digits */

#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    int f = n / 1000;
    int l = n % 10;
    int sl = (n % 100) / 10;
    int s = (n / 100) % 10;

    printf("First digit: %d\n", f);
    printf("Second digit: %d\n", s);
    printf("Second last digit:%d\n", sl);
    printf("Last digit: %d\n", l);

    int sum = f + l;
    printf("Sum of first and last digits: %d\n", sum);

    return 0;
}
