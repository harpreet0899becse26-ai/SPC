/* Plus (+) Star Pattern */

#include <stdio.h>

int main()
{
    int i, j, N;

    scanf("%d", &N);

    int a = N / 2 + 1;

    for(i = 1; i <= N; i++)
    {
        for(j = 1; j <= N; j++)
        {
            if(j == a || i == a)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}
