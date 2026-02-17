#include <stdio.h>

int sum_array(int arr[], int n);

int main()
{
    int arr[5];
    for(int i=0;i<5;i++)
        scanf("%d",&arr[i]);

    int sum = sum_array(arr,5);
    float avg = sum / 5.0;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}

int sum_array(int arr[], int n)
{
    int sum=0;
    for(int i=0;i<n;i++)
        sum += arr[i];
    return sum;
}
