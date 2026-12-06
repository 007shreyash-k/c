#include <stdio.h>
void swap(int *a, int *b)
{
    int temp =*a;
    *a=*b;
    *b=temp;
}
int main ()
{
    int x,y;
    printf("Enter two numbers:");
    scanf("%d%d",&x,&y);
    printf("Before swappping: %d,%d\n",x,y);
    swap(&x,&y);
    printf("After swappping: %d,%d\n",x,y);
    return 0;
}