/* Maximum of Three Numbers Using Ternary Operator and Type Casting */

#include <stdio.h>

int main()
{
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);

    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum = %d\n", max);

    int x = 10;
    float y = 5.75;
    char z = 'A';

    printf("Integer to Float = %.2f\n", (float)x);
    printf("Float to Integer = %d\n", (int)y);
    printf("Character to Integer = %d\n", (int)z);

    return 0;
}
