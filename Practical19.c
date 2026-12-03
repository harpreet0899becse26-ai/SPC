/* Sum, Count and Maximum Until Zero */

#include <stdio.h>

int main()
{
    int x, sum = 0, count = 0, max = 0;
    scanf("%d", &x);
    while(x!=0)
    {
        if(count == 0 || x > max)
        {
            max = x;
        }
        sum += x;
        count++;
        scanf("%d", &x);
    }
    printf("Sum = %d\nCount = %d\n", sum, count);
    if(count > 0)
    {
        printf("Maximum = %d\n", max);
    }
    return 0;
}
