#include <stdio.h>

int is_leap(int year);

int main()
{
    int year;
    scanf("%d", &year);

    if(is_leap(year))
        printf("Leap Year\n");
    else
        printf("Not Leap Year\n");

    return 0;
}

int is_leap(int year)
{
    if(year % 400 == 0) return 1;
    if(year % 100 == 0) return 0;
    if(year % 4 == 0) return 1;
    return 0;
}
