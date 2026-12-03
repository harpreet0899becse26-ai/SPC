/* Pass or Fail for N Students */

#include <stdio.h>

int main()
{
    int n, marks;
    scanf("%d", &n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d", &marks);
        printf("Student %d: %s\n", i, marks >= 40 ? "Pass" : "Fail");
    }
    return 0;
}
