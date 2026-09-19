#include <stdio.h>

int main()            //1/1! + 2/2! + 3/3! +4/4! +.......+N/N! 
{
    int N;
    printf("How Many Terms:\n");
    scanf("%d",&N);

    int i,f=1;
    double sum=0;
    for(i=1;i<=N;i++)
    {
        f=f*i;
        sum = sum + (double)i/f;
        printf("%d/%d!",i,i);
        if(i==N)
        break;
        printf("+");
    }
    printf("\n");
    printf("Sum:%lf\n",sum);

    return 0;
}