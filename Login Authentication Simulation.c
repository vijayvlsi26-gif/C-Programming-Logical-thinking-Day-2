
#include <stdio.h>
int main()
{
    int id, pin;
    scanf("%d %d", &id, &pin);

    if(id == 1001 && pin == 1234)
        printf("Login Successful");
    else
        printf("Invalid Login");

    return 0;
}
