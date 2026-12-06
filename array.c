#include <stdio.h>
int reciever(intc);
int main()
{
    //basic array practice
    int a[3]={1,2,3};
    printf("\n\n\n----%d----\n\n\n",a[0]);
    return 0;

    //array element finder
    int b[]={2,3,4,5,6};
    int m=reciever(b);
}
int reciever(int c[2])
{

     printf("%d",c[1]);
     int d[]=d[1]+c[1];
     return d[2];
}