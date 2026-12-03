/* ATM PIN Verification Using do-while */

#include <stdio.h>

int main()
{
    int pin, correct_pin = 1234, attempts = 0;
    do
    {
        scanf("%d", &pin);
        attempts++;

        if(pin == correct_pin)
        {
            printf("PIN verified successfully\n");
            break;
        }
        else
        {
            printf("Incorrect PIN\n");
        }
    }
    while(attempts < 3);

    if(attempts == 3 && pin != correct_pin)
    {
        printf("ATM card blocked\n");
    }
    return 0;
}
