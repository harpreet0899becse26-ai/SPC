/* Find the Unique Element using XOR */

#include <stdio.h>

int main()
{
    int n, x, result = 0;
    scanf("%d", &n);
    for(int i=0;i<n;i++)
    {
        scanf("%d", &x);
        result ^= x;
    }
    printf("Unique element = %d\n", result);
    return 0;
}
