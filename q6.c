// reverse an Array

#include <stdio.h>

int main()
{
    int arr[100];
    int n;

    printf("Enter Size:");
    scanf("%d", &n);
    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Reverse array:\n");

    for (int i = n - 1; i >= 0; i--)
    {
        printf("%d", arr[i]);
    }
    return 0;
}