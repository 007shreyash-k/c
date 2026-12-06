#include <stdio.h>
int main()
{
    int n; int sum =0; double avg = 0;
    printf("Enter the length of the array: ");
    scanf("%d",&n);

    int a[n];
    printf("Enter %d elemts of the array: ",n);
    for (int i = 0; i<n;i++) 
    scanf("%d",&a[i]);

    int largest = a[0];
    int smallest = a[0];

    for (int i=0; i<n;i++)
    {
        if (largest < a[i])
        largest = a[i];
        if (smallest>a[i])
        smallest = a[i];
        sum += a[i];
    }
    avg = (double)sum/n;

    printf("Largest: %d \n",largest);
    printf("smallest: %d \n",smallest);
    printf("sum: %d \n",sum);
    printf("average: %.2lf \n",avg);

return 0;

}