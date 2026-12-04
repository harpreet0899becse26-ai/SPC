/* Program 152 - Extracting and Reversing Digits of a Four-Digit Number */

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

    int r = l * 1000 + sl * 100 + s * 10 + f;
    printf("Reversed number: %d\n", r);

    return 0;
}
