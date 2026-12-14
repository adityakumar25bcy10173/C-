
#include <stdio.h>

// First aur last elements swap karne ka function
void swapEnds(int *first, int *last)
{
    int temp = *first; // First value temporary mein save karna

    *first = *last; // Last value ko first mein rakhna

    *last = temp; // Old first value ko last mein rakhna
}

int main()
{
    int n;
    int arr[100];

    printf("Enter size: ");
    scanf("%d", &n); // Array size input lena

    printf("Enter elements:\n");

    // Array elements input lena
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Original array print karna
    printf("Array before swap: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    // First aur last element ke addresses pass karna
    swapEnds(&arr[0], &arr[n - 1]);

    // Updated array print karna
    printf("\nArray after swap: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
