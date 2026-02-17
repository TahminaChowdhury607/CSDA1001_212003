#include <stdio.h>

int is_palindrome(int arr[], int len);

int main()
{
    int n, arr[20], len=0, temp;

    scanf("%d",&n);
    temp = n;

    while(temp > 0)
    {
        arr[len++] = temp % 10;
        temp /= 10;
    }

    if(is_palindrome(arr,len))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}

int is_palindrome(int arr[], int len)
{
    for(int i=0;i<len/2;i++)
    {
        if(arr[i] != arr[len-1-i])
            return 0;
    }
    return 1;
}
