/* Sum of Even and Odd Numbers from 1 to N */

#include <stdio.h>

int main()
{
    int n, even_sum = 0, odd_sum = 0;
    scanf("%d", &n);

    for(int i=1;i<=n;i++)
    {
        if(i % 2 == 0)
        {
            even_sum += i;
        }
        else
        {
            odd_sum += i;
        }
    }

    printf("Sum of even numbers = %d\n", even_sum);
    printf("Sum of odd numbers = %d\n", odd_sum);

    return 0;
}
