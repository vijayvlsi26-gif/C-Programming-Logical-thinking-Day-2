
#include <stdio.h>
int main()
{
    int balance, amount;
    scanf("%d %d", &balance, &amount);

    if(amount <= balance && amount % 100 == 0)
        printf("Withdrawal Allowed");
    else
        printf("Invalid Withdrawal");

    return 0;
}
