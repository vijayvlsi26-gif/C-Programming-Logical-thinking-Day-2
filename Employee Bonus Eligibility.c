
#include <stdio.h>
int main()
{
    int experience, salary;
    printf("Enter experience and salary: ");
    scanf("%d %d", &experience, &salary);

    if(experience > 5 && salary > 25000)
        printf("Eligible for Special Bonus");

    return 0;
}
