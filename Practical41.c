/* Most Frequent Character in a String */

#include <stdio.h>

int main()
{
    char s[200];
    int freq[256] = {0}, best = 0;
    scanf("%199s", s);
    for(int i=0;s[i];i++)
    {
        freq[(unsigned char)s[i]]++;
    }
    for(int i=0;s[i];i++)
    {
        if(freq[(unsigned char)s[i]] > freq[(unsigned char)s[best]])
        {
            best = i;
        }
    }
    printf("Most frequent: '%c' (%d times)\n", s[best], freq[(unsigned char)s[best]]);
    return 0;
}
