#include <stdio.h>
int rem(int x, int y)
{
    // 0 is a invalid input
    if ((x%y)<x) return x%y;
    else return rem(x%y,y);
}
int main()
{
    int r = rem(10,10); // dont input zero
    printf("%d \n",r);
    return 0;
}