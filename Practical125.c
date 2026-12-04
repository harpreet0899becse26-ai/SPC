/* Marks Summary */

#include <stdio.h>

int main()
{
    int n, marks;
    int passed = 0, highest = 0, lowest = 100;
    int sum = 0;

    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        scanf("%d", &marks);

        if(marks >= 40)
        {
            passed++;
        }

        if(marks > highest)
        {
            highest = marks;
        }

        if(marks < lowest)
        {
            lowest = marks;
        }

        sum += marks;
    }

    printf("%d %d %d %.2f", passed, highest, lowest, (float)sum / n);

    return 0;
}
