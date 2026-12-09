
#include <stdio.h>
int main()
{
    int age, price;
    char category;

    scanf("%d %c", &age, &category);

    if(age < 5)
        price = 0;
    else if(age <= 12)
        price = 50;
    else if(age <= 59)
        price = 100;
    else
        price = 60;

    if(category == 'P' || category == 'p')
        price = price + 50;

    printf("Ticket Price = %d", price);

    return 0;
}
