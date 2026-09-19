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
            printf("*");
        }

        
        for (l=2;l<=m;l++)
        {
            printf("*"); 
        }
        printf("\n");

    }
    return 0;
}