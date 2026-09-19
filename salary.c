#include <stdio.h>

int main ()
{
    double bp, hra, da, ta, gross;
    printf("Please enter the basic pay: \n");
    scanf("%lf",&bp);

    da = bp * 0.2;
    hra = bp * 0.15;
    ta = bp * 0.1;
    gross = bp + da + hra + ta;

    printf("\n ---- Salary Statement --- \n");
    printf("Basic Pay: %.2f\n", bp);
    printf("Dearness Allowance: %.2f\n", da);
    printf("House Rent Allowance: %.2f\n", hra);
    printf("Travel Allowance: %.2f\n", ta);
    printf("Gross Salary: %.2f\n", gross);

    return 0;
}