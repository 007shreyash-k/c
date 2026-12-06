#include <stdio.h>

int main()
{
    int n; int k=0;
    printf("enter the number of elemts in the array: \n");
    scanf("%d",&n);

    int arr[n];
    printf("enter the elements of the array: \n");
    for (int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(arr[i]<arr[j])
            continue;
            else
            {
                arr[k]=arr[j]; k++;
            }
            
        }
    }
    for(int i=0;i<n;i++)
    {
        printf("%d \n",arr[i]);
    }
    return 0;
}