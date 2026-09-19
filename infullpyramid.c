#include <stdio.h>

int main ()
{
    int n,m,k,l;

    for (m=5;m>=1;m--)
    {
       for (k=5;k>=m;k--)
       {
        printf(" ");
       }
       
        for (n=m;n>=1;n--)
        {
            printf("*");
        }

        
        for (l=m;l>=2;l--)
        {
            printf("*"); 
        }
        printf("\n");

    }
    return 0;
}