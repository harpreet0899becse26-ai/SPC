/* Set, Clear and Toggle the Kth Bit */

#include <stdio.h>

int main()
{
    int n, k;
    scanf("%d %d", &n, &k);
    printf("Set bit    : %d\n", n | (1 << k));
    printf("Clear bit : %d\n", n & ~(1 << k));
    printf("Toggle bit : %d\n", n ^ (1 << k));
    return 0;
}
