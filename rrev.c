#include <stdio.h>
int rev(int n,int r)
{
    if (n==0) return r;
    else return rev(n/10,(r*10)+(n%10));
}
int main ()
{
    int r = rev (1234,0);
    printf("%d\n", r);
    return 0;
}