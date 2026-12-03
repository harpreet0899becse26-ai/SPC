/* The Lamp Corridor */

#include <stdio.h>

int main()
{
    int n, lamp[1001] = {0}, count = 0;
    scanf("%d", &n);
    for(int k=1;k<=n;k++)
    {
        for(int j=k;j<=n;j+=k)
        {
            lamp[j] ^= 1;
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(lamp[i])
        {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nLamps on = %d\n", count);
    return 0;
}
