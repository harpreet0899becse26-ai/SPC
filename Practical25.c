/* Student Grade Using else-if Ladder */

#include <stdio.h>

int main()
{
    int marks;
    scanf("%d", &marks);
    if(marks > 100 || marks < 0)
    {
        printf("Invalid marks\n");
    }

    else if(marks >= 90)
    {
        printf("Grade A\n");
    }

    else if(marks >= 80)
    {
        printf("Grade B\n");
    }

    else if(marks >= 70)
    {
        printf("Grade C\n");
    }

    else if(marks >= 60)
    {
        printf("Grade D\n");
    }

    else if(marks >= 40)
    {
        printf("Grade E\n");
    }

    else
    {
        printf("Grade F\n");
    }
    return 0;
}
