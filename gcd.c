#include <stdio.h>

int gcd(int x, int y)
{
    if(y==0) 
     return x;
    else 
     return gcd(y,x%y);
}

int main()
{
    int a,b,g;
    printf("Enter two no\n");
    scanf("%d%d",&a,&b);
    g= gcd(a,b);
    printf("gcd of two no %d\n", g);
    return 0;
}