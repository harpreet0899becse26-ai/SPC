/* Student Marks Using Arrays */

#include <stdio.h>

int main()
{
    int n, marks[100], total = 0, highest, lowest;
    float average;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = marks[0];
    lowest = marks[0];

    for(int i = 1; i < n; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)total / n;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest = %d\n", highest);
    printf("Lowest = %d\n", lowest);

    return 0;
}
