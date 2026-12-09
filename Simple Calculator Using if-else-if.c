
#include <stdio.h>
int main()
{
    float a, b;
    char op;
    scanf("%f %c %f", &a, &op, &b);

    if(op == '+')
        printf("Result = %.2f", a + b);
    else if(op == '-')
        printf("Result = %.2f", a - b);
    else if(op == '*')
        printf("Result = %.2f", a * b);
    else if(op == '/')
    {
        if(b != 0)
            printf("Result = %.2f", a / b);
        else
            printf("Division by zero");
    }
    else
        printf("Invalid operator");

    return 0;
}
