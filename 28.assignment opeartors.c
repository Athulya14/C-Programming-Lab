#include <stdio.h>
#include<conio.h>

void main()
{
    int a = 10, b = 5;
    printf("ASSIGNMENT OPERATOR");
    printf("\n-----------------\n");

    printf("Assignment:\n");
    a = 10;
    b = 5;
    printf("a = %d\n", a);
    printf("b = %d\n\n", b);

    a = 10;
    a += b;
    printf("Addition Assignment: %d\n", a);

    a = 10;
    a -= b;
    printf("Subtraction Assignment: %d\n", a);

    a = 10;
    a *= b;
    printf("Multiplication Assignment: %d\n", a);

    a = 10;
    a /= b;
    printf("Division Assignment: %d\n", a);

    a = 10;
    a %= b;
    printf("Modulus Assignment: %d\n", a);

   
}
