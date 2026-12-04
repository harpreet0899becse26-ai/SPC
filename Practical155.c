/* Program 155 - Average of Three Integers Using Type Casting */

#include <stdio.h>

int main()
{
    int n1, n2, n3;
    float average;

    printf("Enter three integers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    average = (float)(n1 + n2 + n3) / 3;
    printf("Average of three integers is: %.2f", average);

    return 0;
}
