/* Operator Associativity */

#include <stdio.h>

int main()
{
    int a, b, c;
    a = b = c = 5;
    printf("a=%d b=%d c=%d\n", a, b, c);
    printf("100 / 10 / 5 = %d\n", 100 / 10 / 5);
    printf("20 - 5 - 3   = %d\n", 20 - 5 - 3);
    int x = 10, y = 3;
    printf("x * y %% 4    = %d\n", x * y % 4);
    int p = 2, q = 3, r = 4;
    int m = p < q ? q : r < p ? r : p;
    printf("Ternary result = %d\n", m);
    return 0;
}
