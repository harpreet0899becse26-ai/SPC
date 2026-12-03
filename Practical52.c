/* Pythagorean Triplet Counter */

#include <stdio.h>

int main()
{
    int n, count = 0;
    scanf("%d", &n);
    for(int a=1;a<=n;a++)
    {
        for(int b=a;b<=n;b++)
        {
            for(int c=b;c<=n;c++)
            {
                if(a * a + b * b == c * c)
                {
                     printf("(%d, %d, %d)\n", a, b, c);
                     count++;
                }
            }
        }
    }
    printf("Total triplets = %d\n", count);
    return 0;
}
