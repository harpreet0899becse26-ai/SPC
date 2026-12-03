/* Sum of Even and Odd Numbers from 1 to N */

#include <stdio.h>

int main()
{
    int n, even = 0, odd = 0;
    scanf("%d", &n);
    for(int i=1;i<=n;i++)
    {
        if(i % 2 == 0)
        {
            even += i;
        }

         else
         {
              odd += i;
         }
    }
    printf("Sum of even = %d\n", even);
    printf("Sum of odd = %d\n", odd);
    return 0;
}
