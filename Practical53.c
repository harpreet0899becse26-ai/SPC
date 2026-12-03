/* Bank Transactions with Withdrawal Limits and Account Locking */

#include <stdio.h>

int main()
{
    int n, failed = 0, locked = 0;
    float balance, amt;
    char type;
    scanf("%f %d", &balance, &n);
    for(int i=0;i<n;i++)
    {
        scanf(" %c %f", &type, &amt);
        if(locked)
        {
            printf("Account locked\n");
            continue;
        }
        if(type == 'D')
        {
            balance += amt;
            printf("Deposited %.2f, balance %.2f\n", amt, balance);
        }

         else if(type == 'W')
         {
             if(amt > 20000 || amt > balance)
             {
                 failed++;
                 printf("Withdrawal failed (%d)\n", failed);
                 if(failed == 3)
                 {
                     locked = 1;
                     printf("Account locked\n");
                 }
             }

              else
              {
                   balance -= amt;
                   printf("Withdrawn %.2f, balance %.2f\n", amt, balance);
              }
         }
    }
    printf("Final balance = %.2f\n", balance);
    return 0;
}
