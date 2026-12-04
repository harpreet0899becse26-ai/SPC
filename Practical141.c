/* Parking Fee Calculation with Validation */

#include <stdio.h>

int main()
{
    int ps, vt, t, ms;

    scanf("%d%d%d%d", &ps, &vt, &t, &ms);

    if(ps <= 0)
    {
        printf("-1");
        return 0;
    }
    else if(vt != 1 && vt != 2 && vt != 3)
    {
        printf("-2");
        return 0;
    }
    else if(t <= 0)
    {
        printf("-3");
        return 0;
    }
    else if(ms != 0 && ms != 1)
    {
        printf("-4");
        return 0;
    }

    int bfees = 0;

    if(vt == 1)
    {
        bfees = bfees + t * 20;
    }
    else if(vt == 2)
    {
        bfees = bfees + t * 50;
    }
    else if(vt == 3)
    {
        bfees = bfees + t * 80;
    }

    printf("%d\n", bfees);

    int dis = 0, subcharge = 0, addis = 0;

    if(ms == 1)
    {
        if(t <= 3)
        {
            dis = (bfees * 10) / 100;
        }
        else if(t > 3)
        {
            dis = (bfees * 20) / 100;
        }
    }

    if(bfees > 500)
    {
        addis = dis + 50;
    }

    if(t > 12)
    {
        subcharge = 100;
    }

    int ffees = bfees - dis - addis + subcharge;

    if(ffees < 30)
    {
        ffees = 30;
    }

    printf("%d\n", dis);
    printf("%d\n", addis);
    printf("%d\n", subcharge);
    printf("%d\n", ffees);

    if(vt == 3 && t > 8)
    {
        printf("1\n");
    }
    else
    {
        printf("0\n");
    }

    return 0;
}
