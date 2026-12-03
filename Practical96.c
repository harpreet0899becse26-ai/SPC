/* Student Grade Using if-else and switch-case */

#include <stdio.h>

int main()
{
    int m;
    char grade;

    scanf("%d", &m);

    if(m >= 75)
        grade = 'A';
    else if(m >= 60)
        grade = 'B';
    else if(m >= 55)
        grade = 'C';
    else if(m >= 50)
        grade = 'D';
    else
        grade = 'E';

    switch(grade)
    {
        case 'A':
            printf("A");
            break;

        case 'B':
            printf("B");
            break;

        case 'C':
            printf("C");
            break;

        case 'D':
            printf("D");
            break;

        case 'E':
            printf("E");
            break;
    }

    return 0;
}
