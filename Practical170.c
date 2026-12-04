/* Program 170 - Calculator Using Functions and Switch Case */

#include <stdio.h>

int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
int div(int a, int b);
int modulus(int a, int b);

int main()
{
    int a, b;
    int choice = 1;

    while(choice != 6)
    {
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");

        printf("Enter the choice\n");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                printf("Enter the numbers");
                scanf("%d %d", &a, &b);
                printf("The sum of two numbers is %d\n", add(a, b));
                break;

            case 2:

                printf("Enter the numbers");
                scanf("%d %d", &a, &b);
                printf("The Subtraction of two numbers is %d\n", sub(a, b));
                break;

            case 3:

                printf("Enter the numbers");
                scanf("%d %d", &a, &b);
                printf("The Multiplication of two numbers is %d\n", mul(a, b));
                break;

            case 4:

                printf("Enter the numbers");
                scanf("%d %d", &a, &b);

                if(b != 0)
                {
                    printf("The division of two numbers is %d\n", div(a, b));
                }
                else
                {
                    printf("Invalid Input\n");
                }
                break;

            case 5:

                printf("Enter the numbers");
                scanf("%d %d", &a, &b);

                if(b != 0)
                {
                    printf("The Modulus of two numbers is %d\n", modulus(a, b));
                }
                else
                {
                    printf("Invalid Input\n");
                }
                break;

            case 6:

                printf("Exiting the Program....");
                break;

            default:

                printf("Invalid Choice\n");
                break;
        }
    }

    return 0;
}

int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}

int div(int a, int b)
{
    return a / b;
}

int modulus(int a, int b)
{
    return a % b;
}
