/* Left Rotate an Array by K Positions */

#include <stdio.h>

int main()
{
    int a[100], r[100], n, k;
    scanf("%d", &n);
    for(int i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }
    scanf("%d", &k);
    k %= n;
    for(int i=0;i<n;i++)
    {
        r[i] = a[(i + k) % n];
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ", r[i]);
    }
    printf("\n");
    return 0;
}
