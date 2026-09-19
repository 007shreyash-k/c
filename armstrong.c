#include <stdio.h>
#include <math.h>
int main ()
{
    int n;
    printf("Enter a number:\n");
    scanf("%d",&n);
    int temp = n, count = 0, x=0, rem =0, temp2 =n;

    while (temp>0)
    {
        count++;
        temp = temp /10;
    }
     while (temp2>0)
    {
        rem = temp2%10;
        x=(pow(rem,count))+x;
        temp2 = temp2/10;
    }
    if (x==n)
    printf("%d is armstrong.\n",n);
    else 
    printf("%d is not armstrong.\n",n);

    return 0;
}