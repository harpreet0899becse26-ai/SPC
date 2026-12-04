/* Pythagorean Triple for a Perimeter */

#include <stdio.h>

int main()
{
    int p, a, b, c;
    int found = 0;

    scanf("%d", &p);

    for(a = 1; a < p && !found; a++)
    {
        for(b = a + 1; b < p && !found; b++)
        {
            c = p - a - b;

            if(b < c && a * a + b * b == c * c)
            {
                printf("%d %d %d", a, b, c);
                found = 1;
            }
        }
    }

    if(!found)
    {
        printf("NONE");
    }

    return 0;
}
