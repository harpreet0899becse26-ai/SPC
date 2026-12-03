/* Evaluate Expressions by Operator Precedence */

#include <stdio.h>

int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    printf("a + b * c       = %d\n", a + b * c);
    printf("(a + b) * c     = %d\n", (a + b) * c);
    printf("a * b + c / 2   = %d\n", a * b + c / 2);
    printf("a + b %% c * 2   = %d\n", a + b % c * 2);
    printf("a - b - c       = %d\n", a - b - c);
    return 0;
}
