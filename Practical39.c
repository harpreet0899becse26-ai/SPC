/* Frequency of Each Element */

#include <stdio.h>

int main()
{
    int a[100], seen[100] = {0}, n;
    scanf("%d", &n);
    for(int i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(seen[i])
        {
            continue;
        }
        int count = 1;
        for(int j=i+1;j<n;j++)
        {
            if(a[j] == a[i])
            {
                count++;
                seen[j] = 1;
            }
        }
        printf("%d occurs %d time(s)\n", a[i], count);
    }
    return 0;
}
