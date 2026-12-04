/* Program 151 - Array Operations */

#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int a[n];

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int sum = 0;
    int pro = 1;

    for(int i = 0; i < n; i++)
    {
        pro = pro * a[i];
        sum = sum + a[i];
    }

    printf("Sum:%d\n", sum);
    printf("Product:%d\n", pro);

    int max = a[0];
    int min = a[0];

    for(int i = 0; i < n; i++)
    {
        if(a[i] > max)
            max = a[i];
    }

    printf("Max:%d\n", max);

    for(int i = 0; i < n; i++)
    {
        if(a[i] < min)
            min = a[i];
    }

    printf("Min:%d\n", min);

    int sr;
    printf("Enter search element:");
    scanf("%d", &sr);

    int index = -1;

    for(int i = 0; i < n; i++)
    {
        if(sr == a[i])
        {
            index = i;
            break;
        }
    }

    if(index >= 0)
        printf("Element found at index:%d\n", index);
    else
        printf("Element not found\n");

    int temp;

    for(int i = 0; i < n - 1; i = i + 2)
    {
        temp = a[i];
        a[i] = a[i + 1];
        a[i + 1] = temp;
    }

    printf("Array after swapping:\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d\n", a[i]);
    }

    return 0;
}
