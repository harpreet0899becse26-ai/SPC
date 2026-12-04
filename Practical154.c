/* Program 154 - Student Pass and Fail Counter */

#include <stdio.h>

int main()
{
    int N, marks;
    int passed = 0, failed = 0;

    scanf("%d", &N);

    for(int i = 1; i <= N; i++)
    {
        scanf("%d", &marks);

        if(marks >= 40)
        {
            printf("Student %d: PASS\n", i);
            passed++;
        }
        else
        {
            printf("Student %d: FAIL\n", i);
            failed++;
        }
    }

    printf("Passed = %d\n", passed);
    printf("Failed = %d\n", failed);

    return 0;
}
