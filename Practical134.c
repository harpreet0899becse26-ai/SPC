/* Years to Reach a Population Target */

#include <stdio.h>

int main()
{
    int p, r, t, years = 0;
    int increase;

    scanf("%d%d%d", &p, &r, &t);

    while(p < t)
    {
        increase = (p * r) / 100;
        p = p + increase;
        years++;
    }

    printf("%d %d", years, p);

    return 0;
}
