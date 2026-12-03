/* Sum, Count and Maximum Until Zero */

#include <stdio.h>

int main()
{
    int n, sum = 0, count = 0, max;

    while(1)
    {
        scanf("%d", &n);

        if(n == 0)
        {
            break;
        }

        if(count == 0 || n > max)
        {
            max = n;
        }

        sum += n;
        count++;
    }

    printf("Sum = %d\n", sum);
    printf("Count = %d\n", count);

    if(count > 0)
    {
        printf("Maximum = %d\n", max);
    }

    return 0;
}
