/* Form a Number Using Function */

#include <stdio.h>

int formNumber(int n)
{
    int digit, number = 0;

    for(int i = 1; i <= n; i++)
    {
        scanf("%d", &digit);
        number = number * 10 + digit;
    }

    return number;
}

int main()
{
    int n, result;

    scanf("%d", &n);

    result = formNumber(n);

    printf("%d", result);

    return 0;
}
