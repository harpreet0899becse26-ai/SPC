/* Opposite Signs and XOR Swap */

#include <stdio.h>

int main()
{
    int a, b;
    scanf("%d%d", &a, &b);

    if((a < 0 && b > 0) || (a > 0 && b < 0))
    {
        printf("Numbers have opposite signs\n");
    }
    else
    {
        printf("Numbers do not have opposite signs\n");
    }

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("After swapping: %d %d\n", a, b);

    return 0;
}
