#include <stdio.h>

int main()
{
    int n,m,p;
    printf("Enter three numbers to compare:\n");
    scanf("%d%d%d",&n,&m,&p);

    if ((n>m)&&(n>p))
    printf("%d is the largest number.\n",n);
    else if ((m>p)&&(m>n))
    printf("%d is the largest number.\n",m);
    else
    printf("%d is the largest number.\n",p);

    return 0;
}