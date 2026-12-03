/* Find All Duplicate Elements in an Array */

#include <stdio.h>

int main()
{
    int n, a[100], found = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(int i = 0; i < n; i++)
    {
        int duplicate = 0;

        for(int j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                duplicate = 1;
                break;
            }
        }

        if(duplicate == 0)
        {
            for(int j = i + 1; j < n; j++)
            {
                if(a[i] == a[j])
                {
                    printf("%d ", a[i]);
                    found = 1;
                    break;
                }
            }
        }
    }

    if(found == 0)
        printf("No duplicates");

    return 0;
}
