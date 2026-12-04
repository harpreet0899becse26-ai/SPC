/* Program 171 - Student Grade Classification and A+ Count */

#include <stdio.h>

int main()
{
    int N, marks;
    int count = 0;

    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
    {
        scanf("%d", &marks);

        if (marks >= 90)
        {
            printf("%d -> A+\n", marks);
            count++;
        }

        else if (marks >= 80)
        {
            printf("%d -> A\n", marks);
        }

        else if (marks >= 70)
        {
            printf("%d -> B\n", marks);
        }

        else if (marks >= 60)
        {
            printf("%d -> C\n", marks);
        }

        else if (marks >= 40)
        {
            printf("%d -> D\n", marks);
        }

        else
        {
            printf("%d -> F\n", marks);
        }
    }

    printf("A+ Count = %d\n", count);

    return 0;
}
