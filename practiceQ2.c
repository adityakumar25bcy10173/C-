
#include <stdio.h>

int main()
{
    int arr[100];    // Array declaration
    int n;           // Array size
    int product = 1; // Product initially 1

    printf("Size of array: ");
    scanf("%d", &n); // Size input

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]); // Element input
    }

    for (int i = 0; i < n; i++)
    {
        product = product * arr[i]; // Multiply elements
    }

    printf("Product = %d", product);

    return 0;
}
