#include <stdio.h>
int rem(int m, int n)
{
    if (m<n) return m;
    else return rem(m-n,n);
}
int main()
{
    int r = rem(100,4);
    printf("%d \n",r);
    return 0;
}