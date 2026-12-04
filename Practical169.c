/* Program 169 - Odd/Even and Divisibility Using Ternary Operator */

#include <stdio.h>

int main()
{
    int n;

    scanf("%d", &n);

    (n % 2 != 0) ? printf("Odd\n") : printf("Even\n");

    (n % 2 == 0) && (n % 5 == 0) ? printf("Divisible by 2 and 5") : printf("Not divisible by both");

    return 0;
}
