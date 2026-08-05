#include <stdio.h>
#include <conio.h>

void main()
{
    int i = 1, sum = 0;
    printf("SUM OF NUMBERS UPTO 10");
    printf("\n-----------------------\n");

    while(i <= 10)
    {
        sum = sum + i;
        i++;
    }

    printf("Sum = %d", sum);

}
