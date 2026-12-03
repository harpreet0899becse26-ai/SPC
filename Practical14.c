/* Even/Odd and Divisible by 5 Using Ternary Operator */

#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    printf("%s\n", (n % 2 == 0) ? "Even" : "Odd");
    printf("%s\n", (n % 5 == 0) ? "Divisible by 5" : "Not divisible by 5");
    return 0;
}
