/* Reverse Each Word of a Sentence */

#include <stdio.h>
#include <string.h>

int main()
{
    char s[200];
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    int i = 0, len = strlen(s);
    while(i<len)
    {
        if(s[i] == ' ')
        {
            putchar(' ');
            i++;
            continue;
        }
        int start = i;
        while(i<len&&s[i]!=' ')
        {
            i++;
        }
        for(int j=i-1;j>=start;j--)
        {
            putchar(s[j]);
        }
    }
    printf("\n");
    return 0;
}
