/* Triangle Classification Using Nested if */

#include <stdio.h>

int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    if(a + b > c && b + c > a && a + c > b)
    {
        if(a == b && b == c)
        {
            printf("Equilateral\n");
        }

         else
         {
              if(a == b || b == c || a == c)
              {
                  printf("Isosceles\n");
              }

              else
              {
                   printf("Scalene\n");
              }
         }
    }

    else
    {
        printf("Not a valid triangle\n");
    }
    return 0;
}
