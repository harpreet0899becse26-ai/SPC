/* Online Coding Contest Qualification */

#include <stdio.h>

int main()
{
    int problems, time, penalties;
    scanf("%d%d%d", &problems, &time, &penalties);

    if(problems < 0 || problems > 5 || time <= 0 || penalties < 0)
    {
        printf("Invalid input\n");
    }
    else if(problems == 5)
    {
        if(time <= 90 && penalties == 0)
        {
            printf("Direct finalist\n");
        }
        else
        {
            printf("Qualified\n");
        }
    }
    else if(problems == 4)
    {
        if(time <= 120 && penalties <= 2)
        {
            printf("Qualified\n");
        }
        else
        {
            printf("Waitlisted\n");
        }
    }
    else if(problems == 3)
    {
        if(penalties == 0)
        {
            printf("Waitlisted\n");
        }
        else
        {
            printf("Not qualified\n");
        }
    }
    else
    {
        printf("Not qualified\n");
    }

    return 0;
}
