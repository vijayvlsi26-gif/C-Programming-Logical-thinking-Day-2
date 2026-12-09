
#include <stdio.h>
int main()
{
    int choice;
    float a, b;

    printf("1.Addition\n2.Subtraction\n");
    printf("3.Multiplication\n4.Division\n");
    scanf("%d", &choice);

    scanf("%f %f", &a, &b);

    switch(choice)
    {
        case 1: printf("Result = %.2f", a + b); break;
        case 2: printf("Result = %.2f", a - b); break;
        case 3: printf("Result = %.2f", a * b); break;
        case 4:
            if(b != 0)
                printf("Result = %.2f", a / b);
            else
                printf("Division by zero");
            break;
        default: printf("Invalid Choice");
    }

    return 0;
}
