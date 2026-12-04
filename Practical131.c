/* Retry Until Valid Input */

#include <stdio.h>

int main()
{
    int score, rejected = 0;

retry:
    if(scanf("%d", &score) != 1)
    {
        return 0;
    }

    if(score < 1 || score > 100)
    {
        rejected++;
        goto retry;
    }

    printf("%d %d", score, rejected);

    return 0;
}
