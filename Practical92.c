/* Arithmetic, Relational, Logical, Assignment, Increment/Decrement and Bitwise Operators */

#include <stdio.h>

int main()
{
    int a, b;
    scanf("%d%d", &a, &b);

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);

    if(b != 0)
    {
        printf("Division = %d\n", a / b);
        printf("Modulus = %d\n", a % b);
    }

    printf("Greater than = %d\n", a > b);
    printf("Less than = %d\n", a < b);
    printf("Equal to = %d\n", a == b);
    printf("Logical AND = %d\n", a && b);
    printf("Logical OR = %d\n", a || b);

    a += b;
    printf("Assignment (a += b) = %d\n", a);

    printf("Increment = %d\n", ++a);
    printf("Decrement = %d\n", --a);

    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);

    return 0;
}
