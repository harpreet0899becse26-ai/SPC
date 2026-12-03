/* Sum of Digits and Digital Root */

#include <stdio.h>

int main()
{
    int n, temp, sum = 0;
    scanf("%d", &n);
    temp = n;
    while(temp>0)
    {
        sum += temp % 10;
        temp /= 10;
    }
    printf("Sum of digits = %d\n", sum);

    int root = sum;
    while(root>9)
    {
        int s = 0;
        while(root>0)
        {
            s += root % 10;
            root /= 10;
        }
        root = s;
    }
    printf("Digital root = %d\n", root);
    return 0;
}
