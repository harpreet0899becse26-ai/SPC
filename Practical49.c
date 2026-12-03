/* Happy Numbers in a Range */

#include <stdio.h>

int digitSquareSum(int n)
{
    int s = 0;
    while(n>0)
    {
        int d = n % 10;
        s += d * d;
        n /= 10;
    }
    return s;
}

int isHappy(int n)
{
    while(n!=1&&n!=4)
    {
        n = digitSquareSum(n);
    }
    return n == 1;
}

int main()
{
    int l, r;
    scanf("%d %d", &l, &r);
    for(int i=l;i<=r;i++)
    {
        if(isHappy(i))
        {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
