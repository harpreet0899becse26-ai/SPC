/* Program 165 - Multiple Star and Number Patterns Using Nested Loops */

#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= 5; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= 5; i++)
    {
        for(j = 5; j >= i; j--)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    int sp;

    for(i = 1; i <= 5; i++)
    {
        for(sp = 4; sp >= i; sp--)
        {
            printf(" ");
        }
        for(j = i; j >= 1; j--)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= 5; i++)
    {
        for(sp = 1; sp <= i; sp++)
        {
            printf(" ");
        }
        for(j = 5; j >= i; j--)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= 5; i++)
    {
        for(j = 5; j >= i; j--)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= 5 - i + 1; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
        {
            if((i + j) % 2 == 0)
            {
                printf("1 ");
            }
            else
            {
                printf("0 ");
            }
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= 5; j++)
        {
            if(i > j)
                printf("  ");
            else
                printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= 5; i++)
    {
        for(sp = 0; sp <= i - 1; sp++)
        {
            printf(" ");
        }

        for(j = 5; j >= i; j--)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
