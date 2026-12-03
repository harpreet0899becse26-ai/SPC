/* Demonstrate Storage Classes */

#include <stdio.h>

int global = 100;

void display()
{
    auto int a = 10;
    static int b = 10;
    register int c = 20;
    extern int global;

    a++;
    b++;
    c++;

    printf("Auto = %d\n", a);
    printf("Static = %d\n", b);
    printf("Register = %d\n", c);
    printf("Extern = %d\n", global);
}

int main()
{
    display();
    display();

    return 0;
}
