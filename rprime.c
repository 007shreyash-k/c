#include <stdio.h>

int prime(int p, int q, int i)
{
    if (p>q)
    return 0;
    if (p<2)
    return prime(p+1,q,2);
    if(i==p)
    return 1 + prime( p+1,q,2);
    if (p%i == 0)
    return prime (p+1,q,2);

    return prime(p,q,i+1);
}
int main()
{
    int t;
    t = prime(1,100,2);
    printf("%d\n",t);    
    return 0;
}