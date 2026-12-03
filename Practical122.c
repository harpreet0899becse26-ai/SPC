/* Increment-Decrement Simulation Using Post-Increment */

#include <stdio.h>

void printSequence(int n)
{
    int i;

    for(i = 1; i <= n; i++)
    {
        printf("%d ", i);
    }

    printf("\nFinal Counter: %d", i);
}

int main()
{
    int n;

    scanf("%d", &n);

    printf("Sequence: ");

    printSequence(n);

    return 0;
}
