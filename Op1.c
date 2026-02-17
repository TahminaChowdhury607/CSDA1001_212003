#include <stdio.h>

int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
int my_remainder(int a, int b);

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    printf("Addition = %d\n", add(a,b));
    printf("Subtraction = %d\n", subtract(a,b));
    printf("Multiplication = %d\n", multiply(a,b));
    printf("Remainder = %d\n", my_remainder(a,b));

    return 0;
}

int add(int a, int b){ return a+b; }
int subtract(int a, int b){ return a-b; }
int multiply(int a, int b){ return a*b; }
int my_remainder(int a, int b){ return a%b; }
