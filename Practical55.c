/* Strong Number Check */

#include <stdio.h>

int fact(int n)
{
    int f = 1;
    for(int i=2;i<=n;i++)
    {
        f *= i;
    }
    return f;
}

int main()
{
    int n, temp, sum = 0;
    scanf("%d", &n);
    temp = n;
    while(temp>0)
    {
        sum += fact(temp % 10);
        temp /= 10;
    }
    if(sum == n)
    {
        printf("%d is a Strong number\n", n);
    }

    else
    {
        printf("%d is not a Strong number\n", n);
    }
    return 0;
}
