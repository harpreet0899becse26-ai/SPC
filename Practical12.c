/* ATM PIN Verification Using do-while */

#include <stdio.h>

int main()
{
    int pin, attempts = 0;
    const int CORRECT = 1234;
    do
    {
        scanf("%d", &pin);
        attempts++;
        if(pin == CORRECT)
        {
            printf("PIN accepted\n");
            return 0;
        }
        printf("Incorrect PIN\n");
    }
    while(attempts<3);
    printf("Card blocked\n");
    return 0;
}
