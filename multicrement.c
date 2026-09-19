#include <stdio.h>

int main ()
{
    int n,m,temp;
    printf("Enter 2 number: \n");
    scanf("%d%d",&n,&m);
    printf("unary plus (+n): %d \n",+n);
    printf("unary minus (-n): %d \n",-n);
    temp=n;
    printf("Preincrement (++n): %d \n",++temp);
    temp=n;
    printf("Postincrement (n++): %d \n",temp++);
    temp=m;
    printf("Predecrement (--n): %d \n",--temp);
    temp=m;
    printf("Postdecrement (n--): %d \n",temp--);
    printf("Addressof: %p \n", &n);                  // why %p? what is%p?
    printf("Sizeof: %lu \n", sizeof(n));  
    printf("Sizeofint data type: %lu \n", sizeof(int));           //why %d, %zu? what is zu? %lu?

    return 0;
}