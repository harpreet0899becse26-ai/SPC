/* Signed and Unsigned Character Range */

#include <stdio.h>
#include <limits.h>

int main()
{
    signed char a = 'A';
    unsigned char b = 65;

    printf("The character is :%d\n", a);
    printf("The total bytes a character stores:%zu\n", sizeof(a));
    printf("The min range of a signed character is :%d and max is %d\n", SCHAR_MIN, SCHAR_MAX);
    printf("The min range of a unsigned character is :0 and max is %u\n", (unsigned int)UCHAR_MAX);
    printf("The character stored in b is %c", b);

    return 0;
}
