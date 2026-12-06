#include <stdio.h>

int lcm(int x, int y)
{
    if (y==0) return x;
    else return lcm (y,x%y);
}
int main ()
{
    int a, b, l;
    printf("enter 2 \n");
    scanf("%d%d",&a,&b);
    l=a*b/(lcm(a,b));
    printf("%d=lcm \n",l);
    return 0;
}