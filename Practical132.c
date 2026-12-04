/* Bus Occupancy Tracker */

#include <stdio.h>

int main()
{
    int n, off, on;
    int occupancy = 0, maximum = 0;

    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        scanf("%d%d", &off, &on);

        occupancy = occupancy - off + on;

        if(occupancy > maximum)
        {
            maximum = occupancy;
        }
    }

    printf("%d %d", maximum, occupancy);

    return 0;
}
