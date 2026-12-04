/* Program 156 - Largest of Three Numbers Using Nested if-else */

#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter three numbers\n");
    scanf("%d %d %d", &a, &b, &c);

    if(a > b)
    {
        if(a > c)
        {
            printf("%d is the largest number.", a);
        }
        else if(a == c)
        {
            printf("%d and %d are the largest numbers.", a, c);
        }
        else
        {
            printf("%d is the largest number.", c);
        }
    }
    else if(b > a)
    {
        if(b > c)
        {
            printf("%d is the largest number.", b);
        }
        else if(b == c)
        {
            printf("%d and %d are the largest numbers.", b, c);
        }
        else
        {
            printf("%d is the largest number.", c);
        }
    }
    else
    {
        if(a > c)
        {
            printf("%d and %d are the largest numbers.", a, b);
        }
        else if(a == c)
        {
            printf("All three numbers are equal.");
        }
        else
        {
            printf("%d is the largest number.", c);
        }
    }

    return 0;
}
