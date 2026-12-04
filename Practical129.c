/* Positive Number Filter */

#include <stdio.h>

int main()
{
    int n, num;
    int count = 0, sum = 0, maximum = 0;

    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        scanf("%d", &num);

        if(num > 0)
        {
            count++;
            sum += num;

            if(num > maximum)
            {
                maximum = num;
            }
        }
    }

    if(count == 0)
    {
        printf("NONE");
    }
    else
    {
        printf("%d %d %d", count, sum, maximum);
    }

    return 0;
}
