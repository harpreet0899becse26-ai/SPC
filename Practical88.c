/* Macros and Preprocessor Directives */

#include <stdio.h>

#define PI 3.14
#define SQUARE(x) ((x) * (x))

int main()
{
    float radius, area;
    int n;

    scanf("%f", &radius);
    scanf("%d", &n);

    area = PI * radius * radius;

    printf("Area of circle = %.2f\n", area);
    printf("Square = %d\n", SQUARE(n));

    return 0;
}
