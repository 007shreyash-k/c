#include <stdio.h>

int main()
{
    int n,m,p,q;
    printf("Enter marks in the 4 subjects:\n");
    scanf("%d%d%d%d",&n,&m,&p,&q);

    int total;double percentage;
    total = n+m+p+q;
    printf("Total marks is %d\n",total);
    percentage = (total/400.0)*100;
    printf("Aggregate percentage is %.2lf %% \n",percentage);
    if (percentage>=90)
    printf("Grade: A\n");
    else if ((percentage>=80)&&(percentage<90))
    printf("Grade: B\n");
    else if ((percentage>=70)&&(percentage<80))
    printf("Grade: C\n");
    else if ((percentage>=60)&&(percentage<70))
    printf("Grade: D\n");
    else if ((percentage>=50)&&(percentage<60))
    printf("Grade: E\n");
    else 
    printf("Grade: F\n");

    return 0;
}