/* Data Types, Type Modifiers and sizeof() */

#include <stdio.h>

int main()
{
    int a = 10;
    short int b = 20;
    long int c = 30000;
    unsigned int d = 40;
    float e = 10.5;
    double f = 20.55;
    char g = 'A';

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of short int = %zu bytes\n", sizeof(b));
    printf("Size of long int = %zu bytes\n", sizeof(c));
    printf("Size of unsigned int = %zu bytes\n", sizeof(d));
    printf("Size of float = %zu bytes\n", sizeof(e));
    printf("Size of double = %zu bytes\n", sizeof(f));
    printf("Size of char = %zu byte\n", sizeof(g));

    printf("Sum = %.2f\n", a + e);

    return 0;
}
