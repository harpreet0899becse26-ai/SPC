/* Sum of Primary and Secondary Diagonals */

#include <stdio.h>

int main()
{
    int n, a[20][20], primary = 0, secondary = 0;
    scanf("%d", &n);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        primary += a[i][i];
        secondary += a[i][n - 1 - i];
    }
    printf("Primary diagonal sum = %d\n", primary);
    printf("Secondary diagonal sum = %d\n", secondary);
    return 0;
}
