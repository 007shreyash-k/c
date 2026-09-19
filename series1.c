#include <stdio.h>

int main ()     //1+2+3+4......+N
{
    int N;
    printf("Enter how many terms:\n");
    scanf("%d",&N);

    int i, sum=0;
    for (i=1;i<=N;i++)
    {
        printf("%d",i);
        sum = sum + i;
        if (i==N)
        break;
        printf("+");
    }
    printf("\n");
    printf("Sum: %d\n",sum);
    return 0;
}