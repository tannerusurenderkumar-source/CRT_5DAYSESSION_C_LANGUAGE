#include <stdio.h>

int main()
{
    double a, b, result;
    char op;

    // Read first number
    scanf("%lf", &a);
    

    // Read second number
    scanf("%lf", &b);

    // Read operator
    scanf(" %c", &op);   // space before %c is IMPORTANT



    switch(op)
    {
        case '+':
            result = a + b;
            printf("%.2lf", result);
            break;

        case '-':
            result = a - b;
            printf("%.2lf", result);
            break;

        case '*':
            result = a * b;
            printf("%.2lf", result);
            break;

        case '/':
            if (b != 0)
            {
                result = a / b;
                printf("%.2lf", result);
            }
            else
            {
                printf("Division by zero not allowed");
            }
            break;

        default:
            printf("Invalid operator");
    }

    return 0;
}
