/* Count Vowels, Consonants, Digits and Spaces (Character Array) */

#include <stdio.h>
#include <ctype.h>

int main()
{
    char s[200];
    int v = 0, c = 0, d = 0, sp = 0;
    fgets(s, sizeof(s), stdin);
    for(int i=0;s[i]!='\0';i++)
    {
        char ch = tolower(s[i]);
        if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            v++;
        }

          else if(ch >= 'a' && ch <= 'z')
          {
              c++;
          }

          else if(ch >= '0' && ch <= '9')
          {
              d++;
          }

          else if(ch == ' ')
          {
              sp++;
          }
     }
     printf("Vowels = %d\nConsonants = %d\n", v, c);
     printf("Digits = %d\nSpaces = %d\n", d, sp);
     return 0;
}
