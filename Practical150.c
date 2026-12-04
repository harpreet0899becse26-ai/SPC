/* Program 150 - Student Marks, Total, Average and Percentage */

#include <stdio.h>

int main()
{
    float science, math, english, computer, hindi;
    float sum = 0;

    printf("Enter marks of student in Science: \n");
    scanf("%f", &science);

    printf("Enter marks of student in Math: \n");
    scanf("%f", &math);

    printf("Enter marks of student in English: \n");
    scanf("%f", &english);

    printf("Enter marks of student in Computer: \n");
    scanf("%f", &computer);

    printf("Enter marks of student in Hindi: \n");
    scanf("%f", &hindi);

    sum = science + math + english + computer + hindi;
    printf("\nTotal marks of student is: %.2f\n", sum);

    float avg = sum / 5.0;
    printf("\nAverage marks of student is: %.2f\n", avg);

    float percentage = (sum / 500.0) * 100;
    printf("\nPercentage of student is: %.2f\n", percentage);

    return 0;
}
