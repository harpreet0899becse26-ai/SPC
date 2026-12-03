/* Compound Interest Calculator with Type Casting */

#include <stdio.h>
#include <math.h>

int main()
{
    int p;
    float r, t, amount, ci;

    scanf("%d", &p);
    scanf("%f%f", &r, &t);

    amount = (float)p * pow(1 + r / 100, t);

    ci = amount - (float)p;

    printf("Compound Interest = %.2f", ci);

    return 0;
}
