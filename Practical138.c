/* Multiple Star Patterns */

#include <stdio.h>

int main()
{
    int i, j, sp;
    int n;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(sp = n - 1; sp >= i; sp--)
        {
            printf(" ");
        }

        for(j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= n; i++)
    {
        for(sp = 0; sp < i - 1; sp++)
        {
            printf(" ");
        }

        for(j = 2 * n - 2 * i + 1; j >= 1; j--)
        {
            printf("*");
        }

        printf("\n");
    }

    printf("\n");

    for(i = 1; i <= n; i++)
    {
        for(sp = n - 1; sp >= i; sp--)
        {
            printf(" ");
        }

        for(j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    for(i = 2; i <= n; i++)
    {
        for(sp = 0; sp < i - 1; sp++)
        {
            printf(" ");
        }

        for(j = 2 * n - 2 * i + 1; j >= 1; j--)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
