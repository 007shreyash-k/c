#include <stdio.h>

int main() {
    char op;
    double num1, num2;

    printf("Enter an operator (+, -, *, /, %%): ");      //why %% not given % is not getting displayed it saying format invalid specifier 
    scanf(" %c", &op);                                   //Space before %c handles any leftover newline characters like ehy

    printf("Enter two operands: ");
    scanf("%lf %lf", &num1, &num2);                                //why lf what if not f

    printf("\n Calculation Result \n");
    switch (op) {
        case '+':
            printf("%.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
            break;
        case '-':
            printf("%.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
            break;
        case '*':
            printf("%.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
            break;
        case '/':
            if (num2 != 0) {
                printf("%.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
            } else {
                printf("Error: Division by zero is undefined.\n");
            }
            break;
        case '%':
            if ((int)num2 != 0)                                                     //why modulo require int data type
            {
                printf("%d %% %d = %d\n", (int)num1, (int)num2, (int)num1 % (int)num2);        //why double %%
            } else {
                printf("Error: Modulo by zero is undefined.\n");
            }
            break;
        default:
            printf("Error: Invalid operator input.\n");
    }

    return 0;
}