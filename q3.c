
#include <stdio.h>

int main()
{
    int arr[100];     // Original array
    int inverse[100]; // Inverse array
    int n;            // Array size

    printf("Enter size: ");
    scanf("%d", &n); // Input array size

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]); // Input original array
    }

    for (int i = 0; i < n; i++)
    {
        inverse[arr[i]] = i; // Formula to find inverse
    }

    printf("Inverse array:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", inverse[i]); // Print inverse array
    }

    return 0;
}