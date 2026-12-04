/* Student Exam Eligibility Based on Attendance and Medical Certificate */

#include <stdio.h>

int main()
{
    int mcf;
    float att;

    printf("Enter the attendance percentage of the student:\n");
    scanf("%f", &att);

    printf("Enter the status of medical certificate:\n");
    scanf("%d", &mcf);

    while((att < 0 || att > 100) || (mcf != 0 && mcf != 1))
    {
        printf("Invalid input\n");

        printf("Enter the attendance percentage of the student:\n");
        scanf("%f", &att);

        printf("Enter the status of medical certificate:\n");
        scanf("%d", &mcf);
    }

    if(att >= 75 || (att >= 60 && mcf == 1))
    {
        printf("Student is eligible for exam");
    }
    else
    {
        printf("Student is not eligible for exam");
    }

    return 0;
}
