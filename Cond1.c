#include <stdio.h>

int sign(int n);

int main()
{
    int n;
    scanf("%d", &n);

    int result = sign(n);

    if(result == 1) printf("Positive\n");
    else if(result == -1) printf("Negative\n");
    else printf("Zero\n");

    return 0;
}

int sign(int n)
{
    if(n > 0) return 1;
    if(n < 0) return -1;
    return 0;
}
