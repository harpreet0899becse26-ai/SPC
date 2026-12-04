/* Program 159 - Finding the Middle of Three Numbers */

#include <stdio.h>

int main()
{
    int A, B, C;

    scanf("%d %d %d", &A, &B, &C);

    if((A > B && A < C) || (A > C && A < B))
        printf("%d", A);

    else if((B > A && B < C) || (B > C && B < A))
        printf("%d", B);

    else
        printf("%d", C);

    return 0;
}
