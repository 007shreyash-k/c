#include <stdio.h>

int main()          //1/1+1/2+1/3+1/4+.....+1/N
{
    int N;
    printf("How Many Terms:\n");
    scanf("%d",&N);

    int i;
    double sum =0;
    for (i=1;i<=N;i++)
    {
        sum = sum + (double)1/i;
        printf("1/%d",i);
        if(i==N)
        break;
        printf("+");
    }
    printf("\n");
    printf("Sum:%lf\n",sum);

    return 0;
}