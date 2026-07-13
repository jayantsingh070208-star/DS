#include <stdio.h>
int main()
{
    int size, i, x;
    int count = 0;
    int fp = -1;
    printf("Enter the number of elements: ");
    scanf("%d", &size);
    int arr[size];
    printf("Enter %d elements:\n", size);
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the number to search: ");
    scanf("%d", &x);
    for(i = 0; i < size; i++)
    {
        if(arr[i] == x)
        {
            count++;
            if(fp == -1)
            {
                fp = i + 1; 
            }
        }
    }
    printf("\nNumber of occurrences of %d = %d\n", x, count);
    if(count > 0)
    {
        printf("First occurrence of %d is at position %d\n", x, fp);
    }
    else
    {
        printf("%d is not found in the array.\n", x);
    }
    return 0;
}