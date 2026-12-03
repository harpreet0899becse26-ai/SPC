/* Add One to Each Digit of a Number */

#include <stdio.h>

int main()
{
    int t, n;
    long long add, multiplier;

    scanf("%d", &t);

    while(t--)
    {
        scanf("%d", &n);

        int temp = n;
        add = 0;
        multiplier = 1;

        while(temp > 0)
        {
            add += multiplier;
            multiplier *= 10;
            temp /= 10;
        }

        printf("%lld\n", n + add);
    }

    return 0;
}
