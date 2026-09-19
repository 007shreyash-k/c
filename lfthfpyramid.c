#include <stdio.h>

int main ()
{
    int n,m; int x=0;

    for (m=5;m>=1;m--)
    {

        x=m;
        printf("%*s",m-1,"");
        for (n=5;n>=m;n--)
        {
            printf("*");
        }
       
        printf("\n");
    }
    return 0;
}