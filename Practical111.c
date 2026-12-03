/* Student Details Using Array of Structures */

#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    int n;
    scanf("%d", &n);

    struct Student s[n];

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &s[i].roll);
        scanf(" %[^\n]", s[i].name);
        scanf("%f", &s[i].marks);
    }

    for(int i = 0; i < n; i++)
    {
        printf("Roll Number: %d\n", s[i].roll);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
    }

    return 0;
}
