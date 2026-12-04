/* Factorial Using Function */

#include <stdio.h>

int pro = 1;

void fact(int n)
{
    for(int i = 1; i <= n; i++)
    {
        pro = pro * i;
    }
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    fact(num);

    printf("The factorial of %d is: %d\n", num, pro);

    return 0;
}
