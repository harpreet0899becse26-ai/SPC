/* Input Name, Age and Marks in Three Subjects */

#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3;

    scanf(" %[^\n]", name);
    scanf("%d", &age);
    scanf("%f%f%f", &m1, &m2, &m3);

    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks in Subject 1: %.2f\n", m1);
    printf("Marks in Subject 2: %.2f\n", m2);
    printf("Marks in Subject 3: %.2f\n", m3);

    return 0;
}
