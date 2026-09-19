#include <stdio.h>

int main ()
{
    int n,m;int x=1;
    for (m=1;m<=5;m++)
    {
        for (n=1;n<=m;n++)
       {
            printf("%d ",x);x++;
       } 
       printf("\n");
    }
    return 0;
}