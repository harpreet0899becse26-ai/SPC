/* Sum of First N Natural Numbers Using while Loop */

#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;
    scanf("%d", &n);

    while(i <= n)
    {
        sum += i;
        i++;
    }

    printf("Sum = %d\n", sum);

    return 0;
}
