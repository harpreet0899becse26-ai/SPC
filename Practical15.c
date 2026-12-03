/* Online Coding Contest Qualification */

#include <stdio.h>

int main()
{
    int score, solved;
    scanf("%d %d", &score, &solved);
    if(score >= 50 && solved >= 3)
    {
        printf("Qualified\n");
    }

    else
    {
        printf("Not Qualified\n");
    }
    return 0;
}
