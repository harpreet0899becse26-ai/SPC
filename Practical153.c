/* Program 153 - Data Types, Size and Range of Integer Variables */

#include <stdio.h>
#include <limits.h>

int main()
{
    short signed int a = 10;
    long int b = 364547;
    unsigned short int c = 62909;

    printf("The value of variable a is : %hd\n", a);
    printf("The value of variable b is : %ld\n", b);

    printf("The size of variable a is :%zu\n", sizeof(a));
    printf("The size of variable b is :%zu\n", sizeof(b));

    printf("The min range of signed short int is %d and max is %d\n", SHRT_MIN, SHRT_MAX);
    printf("The min range of unsigned short int is 0 and max is %u\n", USHRT_MAX);

    printf("The value of variable c is %hu", c);

    return 0;
}
