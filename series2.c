#include <stdio.h>
#include <math.h>

int main ()       //1^2+2^2+3^2.....+N^2
{
    int N;
    printf("Enter how many terms:\n");
    scanf("%d",&N);

    int i,sum=0;
    for (i=1;i<=N;i++)
    {
        sum= sum + pow(i,2);
        printf("%d^2",i);
        if (i==N)
        break;
        printf("+");

    }
    printf("\n");
    printf("Sum: %d\n",sum);
    return 0;
}