/* Menu-Driven Program Using String Functions */

#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];
    int choice;

    do
    {
        printf("\n1. Find Length");
        printf("\n2. Copy String");
        printf("\n3. Concatenate Strings");
        printf("\n4. Compare Strings");
        printf("\n5. Reverse String");
        printf("\n6. Exit");
        printf("\nEnter your choice: ");

        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                scanf(" %[^\n]", str1);
                printf("Length = %lu", (unsigned long)strlen(str1));
                break;

            case 2:
                scanf(" %[^\n]", str1);
                strcpy(str2, str1);
                printf("Copied String = %s", str2);
                break;

            case 3:
                scanf(" %[^\n]", str1);
                scanf(" %[^\n]", str2);
                strcat(str1, str2);
                printf("Concatenated String = %s", str1);
                break;

            case 4:
                scanf(" %[^\n]", str1);
                scanf(" %[^\n]", str2);

                if(strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");

                break;

            case 5:
                scanf(" %[^\n]", str1);

                for(int i = 0, j = strlen(str1) - 1; i < j; i++, j--)
                {
                    char temp = str1[i];
                    str1[i] = str1[j];
                    str1[j] = temp;
                }

                printf("Reversed String = %s", str1);
                break;

            case 6:
                printf("Exiting...");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 6);

    return 0;
}
