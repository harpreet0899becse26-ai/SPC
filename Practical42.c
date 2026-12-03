/* Remove Duplicates from a Sorted Array */

#include <stdio.h>

int main()
{
    int a[100], n, k = 0;
    scanf("%d", &n);
    for(int i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }
    if(n > 0)
    {
        k = 1;
        for(int i=1;i<n;i++)
        {
            if(a[i] != a[k - 1])
            {
                a[k++] = a[i];
            }
        }
    }
    printf("New length = %d\n", k);
    for(int i=0;i<k;i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
