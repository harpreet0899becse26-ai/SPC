/* Program 168 - Three-Digit Number Operations */

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a three digit number: ");
    scanf("%d", &num);

    int f = num / 100;
    int s = num / 10 % 10;
    int t = num % 10;

    int sum = f + s + t;

    printf("The sum of the digits is: %d\n", sum);

    int diff = f - s - t;

    printf("The difference of the digits is: %d\n", diff);

    int product = f * s * t;

    printf("The product of the digits is: %d\n", product);

    int reverse = t * 100 + s * 10 + f;

    printf("The reverse of the number is: %d\n", reverse);

    int difference = reverse - num;

    printf("The difference between the reverse and the original number is: %d\n", difference);

    return 0;
}
