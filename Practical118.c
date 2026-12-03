/* Counting Students Who Passed */

#include <stdio.h>

int main()
{
    int n, marks, count = 0;

    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        scanf("%d", &marks);

        if(marks >= 50)
            count++;
    }

    printf("%d", count);

    return 0;
}
