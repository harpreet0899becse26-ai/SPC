/* Opposite Signs and XOR Swap */

#include <stdio.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    if((a ^ b) < 0)
    {
        printf("Opposite signs\n");
    }

    else
    {
         printf("Same signs\n");
    }

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}
