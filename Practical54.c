/* Armstrong Numbers in a Range */

#include <stdio.h>

int isArmstrong(int n)
{
    int temp = n, digits = 0, sum = 0;
    while(temp>0)
    {
        digits++;
        temp /= 10;
    }
    temp = n;
    while(temp>0)
    {
        int d = temp % 10, p = 1;
        for(int i=0;i<digits;i++)
        {
            p *= d;
        }
        sum += p;
        temp /= 10;
    }
    return sum == n;
}

int main()
{
    int l, r;
    scanf("%d %d", &l, &r);
    for(int i=l;i<=r;i++)
    {
        if(i > 0 && isArmstrong(i))
        {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
