#include <stdio.h>

int main ()          // this program doesnt work for more than 10  digits
{
    int n;
    printf("Enter a number: \n");
    scanf("%d",&n);

    int temp =n,rem,p=0;        // it is very imp to set p = 0, random garbage.

    while (temp>0)
    {
        rem = temp%10;
        p= (p*10)+rem;
        temp=temp/10;
    }
    if (p==n)
    printf("It is a palindrome number \n");
    else 
    printf("It is not a palindrome number\n");

    return 0;
}