/* Passcode Attempts */

#include <stdio.h>

int main()
{
    int pin, a1, a2, a3;

    scanf("%d%d%d%d", &pin, &a1, &a2, &a3);

    if(a1 == pin)
    {
        printf("GRANTED 1");
    }
    else if(a2 == pin)
    {
        printf("GRANTED 2");
    }
    else if(a3 == pin)
    {
        printf("GRANTED 3");
    }
    else
    {
        printf("LOCKED");
    }

    return 0;
}
