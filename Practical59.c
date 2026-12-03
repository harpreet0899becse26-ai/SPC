/* Is the Array Sorted */

#include <stdio.h>

int main()
{
    int a[100], n, sorted = 1;
    scanf("%d", &n);
    for(int i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }
    for(int i=0;i<n-1;i++)
    {
        if(a[i] > a[i + 1])
        {
            sorted = 0;
            break;
        }
    }
    printf(sorted ? "Sorted\n" : "Not Sorted\n");
    return 0;
}
