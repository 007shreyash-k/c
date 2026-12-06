#include <stdio.h>

int main()
{
    for (int i = 1; i<=3;i++)
    {
        for (int j= 3;j>=i;j--)
        {
            printf(" ");
        }
        for (int k=i;k>=1;k--)
        {
            printf("*");
        }
        for (int l=2;l<=i;l++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}