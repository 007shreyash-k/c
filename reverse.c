#include <stdio.h>

int main ()          // this program doesnt work for more than 10  digits
{
    int n;
    printf("Enter a number: \n");
    scanf("%d",&n);

    int temp =n,rem,r=0;        // it is very imp to set r = 0, random garbage.

    while (temp>0)
    {
        rem = temp%10;
        r= (r*10)+rem;
        temp=temp/10;
    }
    printf("Given original number is: %d \n", n);
    printf("Reverse of the number is: %d \n", r);

    return 0;
}