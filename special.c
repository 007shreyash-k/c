#include <stdio.h>

int main ()
{
    int n,m,k,l;

    for (m=1;m<=5;m++)
    {
       for (k=5-m;k>=0;k--)
       {
        printf(" ");
       }
       
        for (n=1;n<=m;n++)
        {
            printf("%d",n);
        }
        
        for (l=m-1;l>=1;l--)
        {
            printf("%d",l); 
        }
        printf("\n");

    }
    return 0;
}