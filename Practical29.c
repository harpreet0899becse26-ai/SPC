/* Count Set Bits */

#include <stdio.h>

int main()
{
    unsigned int n, count = 0;
    scanf("%u", &n);
    while(n)
    {
        count += n & 1;
        n >>= 1;
    }
    printf("Set bits = %u\n", count);
    return 0;
}
