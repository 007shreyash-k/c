#include <stdio.h>

int main ()
{
    int n,m;
    printf("Enter two numbers:\n");
    scanf("%d%d",&n,&m);
    int i =n;

    printf("The prime numbers between %d and %d is/are: \n",n,m);
    for (;i<m;i++)
    {
       int j, count=0;
       for (j=1;j<=i;j++)
       {
           if (i%j==0)
           count++;
       }
       if (count == 2)
       printf("%d \n",i);
    }
    return 0;
}