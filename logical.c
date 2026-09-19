#include <stdio.h>

int main ()
{
    int n, m;
    printf("Enter two integers: \n");
    scanf("%d%d",&n,&m);

    printf("Enter two integers: \n");
    printf("Enter two integers: %d\n", (m>0)&& (n>0));
    printf("Enter two integers: %d\n",(m>0)|| (n>0));
    printf("Enter two integers: %d\n", !(n==m));
    return 0;
}