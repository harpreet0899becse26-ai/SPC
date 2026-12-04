/* Program 166 - Multiple Star and Number Patterns Using Nested Loops */

#include <stdio.h>

int main()
{
    int i, j, n;

    scanf("%d", &n);

    printf("\n");

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= n; i++)
    {
        for(j = n; j >= i; j--)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n + 1 - i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= n; i++)
    {
        int n = 1;

        for(j = 1; j <= i; j++)
        {
            printf("%d ", n);
            n = n + 2;
        }
        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= n; i++)
    {
        int a = 0;

        for(j = 1; j <= i; j++)
        {
            printf("%d ", j + a);
            a = a + 1;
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
                printf("0 ");
            }
            else
            {
                printf("1 ");
            }
        }
        printf("\n");
    }

    return 0;
}
