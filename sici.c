#include <stdio.h>
#include <math.h>
int main ()
{
    int principle, time, rate;
    float ci, si, camt, samt;
    printf("Enter a principle, rate, time: \n");
    scanf("%d%d%d", &principle, &rate,&time);
    
    si=principle*time*rate/100;
    samt= si+principle;
    printf("simple interest is: %f\n", si);
    printf("amount after simple interest is: %f\n", samt);
    camt=principle*(pow((1+rate/100.0),time));
    ci= camt-principle;
    printf("compound interest is: %f\n", ci);
    printf("amount after compound interest is: %f\n", camt);
    return 0;
}