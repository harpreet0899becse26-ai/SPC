/* Digital Root Using do-while Loop */

#include <stdio.h>

int main()
{
    int n, sum;
    scanf("%d", &n);

    do
    {
        sum = 0;
        while(n > 0)
        {
            sum += n % 10;
            n /= 10;
        }
        n = sum;
    }
    while(n > 9);

    printf("Digital root = %d\n", n);
    return 0;
}
