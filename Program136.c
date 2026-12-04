/* Validity and Type of Triangle */

#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter the sides of the triangle:\n");
    scanf("%d%d%d", &a, &b, &c);

    if(a > 0 && b > 0 && c > 0 && a + b > c && b + c > a && a + c > b)
    {
        printf("Valid triangle\n");

        if(a == b && b == c)
        {
            printf("Equilateral triangle");
        }
        else if(a == b || b == c || c == a)
        {
            printf("Isosceles triangle");
        }
        else
        {
            printf("Scalene triangle");
        }
    }
    else
    {
        printf("Not Valid triangle");
    }

    return 0;
}
