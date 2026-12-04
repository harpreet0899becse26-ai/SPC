/* Rectangle in a Grid */

#include <stdio.h>

int main()
{
    int m, n;
    long long rectangles = 0, squares = 0;

    scanf("%d%d", &m, &n);

    rectangles = (long long)m * (m + 1) * n * (n + 1) / 4;

    for(int i = 1; i <= m && i <= n; i++)
    {
        squares += (long long)(m - i + 1) * (n - i + 1);
    }

    printf("%lld %lld", rectangles, squares);

    return 0;
}
