#include <stdio.h>

int ticket_price(int age, int student);

int main()
{
    int age, student;
    scanf("%d %d", &age, &student);

    printf("Price = %d\n", ticket_price(age, student));
    return 0;
}

int ticket_price(int age, int student)
{
    if(age < 12)
        return 50;
    else if(age <= 60)
    {
        if(student == 1)
            return 80;
        else
            return 100;
    }
    else
        return 60;
}
