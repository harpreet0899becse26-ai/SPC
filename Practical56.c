/* Goldbach Pairs */

#include <stdio.h>

int isPrime(int n)
{
    if(n < 2)
    {
        return 0;
    }
    for(int i=2;i*i<=n;i++)
    {
        if(n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    int n;
    scanf("%d", &n);
    if(n <= 2 || n % 2 != 0)
    {
        printf("Enter an even number greater than 2\n");
        return 0;
    }
    for(int p=2;p<=n/2;p++)
    {
        if(isPrime(p) && isPrime(n - p))
        {
            printf("%d = %d + %d\n", n, p, n - p);
        }
    }
    return 0;
}
