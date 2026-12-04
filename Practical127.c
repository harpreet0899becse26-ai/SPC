/* Josephus Survivor */

#include <stdio.h>

int main()
{
    int n, k;
    int survivor = 0;

    scanf("%d%d", &n, &k);

    for(int i = 1; i <= n; i++)
    {
        survivor = (survivor + k) % i;
    }

    printf("%d", survivor + 1);

    return 0;
}
