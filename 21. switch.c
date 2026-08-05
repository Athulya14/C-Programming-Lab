#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b, ch;
    printf("SWITCH STATMENT");
    printf("\n---------------\n");


    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("\n1.Addition");
    printf("\n2.Subtraction");
    printf("\n3.Multiplication");
    printf("\n4.Division");

    printf("\nEnter your choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:
            printf("Sum = %d", a + b);
            break;

        case 2:
            printf("Difference = %d", a - b);
            break;

        case 3:
            printf("Product = %d", a * b);
            break;

        case 4:
            printf("Quotient = %d", a / b);
            break;

        default:
            printf("Invalid Choice");
    }

}
