/* Consecutive Sum Splits */

#include <stdio.h>

int main()
{
    int n, ways = 0;
    scanf("%d", &n);
    for(int start=1;start<n;start++)
    {
        int sum = 0, i = start;
        while(sum<n)
        {
            sum += i++;
        }
        if(sum == n)
        {
            ways++;
            for(int j=start;j<i;j++)
            {
                printf("%d%s", j, j < i - 1 ? " + " : "");
            }
            printf(" = %d\n", n);
        }
    }
    printf("Total ways = %d\n", ways);
    return 0;
}
