#include <stdio.h>

int main()                        //do i have to use %u here?
{
    int n,m,p;
    printf("Enter two integers: \n");
    scanf("%d%d",&n,&m);
    p = n & m;
    printf("Bitwise AND of %d and %d is %d\n", n, m, p);
    p = n | m;
    printf("Bitwise OR of %d and %d is %d\n", n, m, p);
    p = n ^ m;
    printf("Bitwise XOR of %d and %d is %d\n", n, m, p);     //xor func?
    p = ~n;
    printf("Bitwise NOT of %d is %d\n", n, p);  
    p = n << 2;
    printf("Left shift of %d by 2 is %d\n", n, p);
    p = n >> 2;
    printf("Right shift of %d by 2 is %d\n", n, p);
    p = m << 2;
    printf("Left shift of %d by 2 is %d\n", m, p);
    p = m >> 2;
    printf("Right shift of %d by 2 is %d\n", m, p);

    return 0;
}