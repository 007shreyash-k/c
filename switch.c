#include <stdio.h>

int main ()
{
    int bill, unit;
    printf("enter your electric unit:\n");
    scanf("%d \n",&unit);

    switch (unit <=50)
    {
        case 1:
        {
            bill = unit * 4;
            printf("your bill is: %d\n", bill);
            break;
        }
        case 0:
        {
            bill = (unit - 50)*5+ 50*4;
            printf("your bill is: %d\n", bill);
            break;
        }
    }
    return 0;
}