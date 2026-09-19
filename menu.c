#include <stdio.h>

int main ()
{
    int n1,n2,n3,n4;
    printf("Enter four numbers: \n");
    scanf("%d%d%d%d",&n1,&n2,&n3,&n4);
    printf("\n ----- Menu ----- \n");
    printf("1. Find the total \n");
    printf("2. Find the average \n");
    printf("3. Find the smallest \n");
    printf("4. Find the largest \n");
    int choice;
    printf("Enter your choice: \n");
    scanf("%d",&choice);

    switch (choice)
    {
        case 1:
            printf("Total: %d\n", n1+n2+n3+n4);
            break;
        case 2:
            printf("Average: %.2f\n", (n1+n2+n3+n4)/4.0);
            break;
        case 3:
            if (n1<=n2 && n1<=n3 && n1<=n4)
                printf("Smallest: %d\n", n1);
            else if (n2<=n1 && n2<=n3 && n2<=n4)
                printf("Smallest: %d\n", n2);
            else if (n3<=n1 && n3<=n2 && n3<=n4)
                printf("Smallest: %d\n", n3);
            else
                printf("Smallest: %d\n", n4);
            break;
        case 4:
            if (n1>=n2 && n1>=n3 && n1>=n4)
                printf("Largest: %d\n", n1);
            else if (n2>=n1 && n2>=n3 && n2>=n4)
                printf("Largest: %d\n", n2);
            else if (n3>=n1 && n3>=n2 && n3>=n4)
                printf("Largest: %d\n", n3);
            else
                printf("Largest: %d\n", n4);
            break;
        default:
            printf("Invalid choice.\n");
    }
    return 0;
}