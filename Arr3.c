#include <stdio.h>

void count_even_odd(int arr[], int n, int *even, int *odd);

int main()
{
    int arr[5], even=0, odd=0;

    for(int i=0;i<5;i++)
        scanf("%d",&arr[i]);

    count_even_odd(arr,5,&even,&odd);

    printf("Even = %d\n", even);
    printf("Odd = %d\n", odd);

    return 0;
}

void count_even_odd(int arr[], int n, int *even, int *odd)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i] % 2 == 0)
            (*even)++;
        else
            (*odd)++;
    }
}
