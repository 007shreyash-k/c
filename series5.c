#include <stdio.h>
#include <math.h>

int main()               //1 + 3²/3³ + 5²/5³ + 7²+7³ +..... + till N terms
{
    int N;
    printf("How Many terms:\n");
    scanf("%d",&N);

    int i;
    double sum =0;
    for (i=1;i<=N;i+=2)
    {
        sum = sum + (double) pow(i,2)/pow(i,3);
        printf("%d^2/%d^3 ",i,i);
        if (i==N)
        break;
        printf("+");
    }
    printf("\n");
    printf("Sum:%lf\n",sum);

    return 0;
}