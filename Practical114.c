/* Employee Details Using Array of Structures */

#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
    int age;
};

int main()
{
    struct Employee e[5];

    for(int i = 0; i < 5; i++)
    {
        scanf("%d", &e[i].id);
        scanf(" %[^\n]", e[i].name);
        scanf("%f", &e[i].salary);
        scanf("%d", &e[i].age);
    }

    for(int i = 0; i < 5; i++)
    {
        printf("Employee ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);
        printf("Age: %d\n", e[i].age);
    }

    return 0;
}
