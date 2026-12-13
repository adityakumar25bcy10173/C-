// sum of array elements

#include <stdio.h>

int main()
{
    int arr[100];
    int n;
    int sum = 0;

    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    printf("Sum = %d", sum);
    return 0;
}
