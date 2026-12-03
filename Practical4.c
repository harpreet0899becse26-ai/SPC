/* Print an Odd Number Triangle Pattern */

#include <stdio.h>

int main()
{
    int n, odd = 1;
    scanf("%d", &n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%d ", odd);
            odd += 2;
        }
        printf("\n");
    }
    return 0;
}
