/* Program 160 - Count, Sum and Maximum Until Zero */

#include <stdio.h>

int main()
{
    int n, count = 0;
    long long sum = 0;
    int max;

    do
    {
        scanf("%d", &n);

        if(n != 0)
        {
            if(count == 0)
            {
                max = n;
            }

            if(n > max)
            {
                max = n;
            }

            sum += n;
            count++;
        }

    } while(n != 0);

    if(count == 0)
    {
        printf("No numbers entered\n");
    }
    else
    {
        printf("Count = %d\n", count);
        printf("Sum = %lld\n", sum);
        printf("Max = %d\n", max);
    }

    return 0;
}
