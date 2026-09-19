#include <stdio.h>

int main ()
{
    int n,m,k;

    for (m=6;m>=1;m--)
    {
        for (k=0;k<=6-m;k++)
        {
            printf(" ");
        }
        for (n=1;n<=m;n++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}