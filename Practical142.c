/* Pre-Increment, Post-Increment, Break and Continue */

#include <stdio.h>

int main()
{
    int i;

    for(i = 1; i < 10; i++)
    {
        i += 1;

        if(i == 6)
        {
            break;
        }

        printf("%d\n", i);
    }

    for(i = 1; ++i < 10; i++)
    {
        i += 1;

        if(i == 6)
        {
            break;
        }

        printf("%d\n", i);
    }

    for(i = 1; i++ < 10; i++)
    {
        i += 1;

        if(i == 6)
        {
            break;
        }

        printf("%d\n", i);
    }

    for(i = 1; i++ < 10; i++)
    {
        if(i == 6)
        {
            continue;
        }

        printf("%d\n", i);
    }

    return 0;
}
