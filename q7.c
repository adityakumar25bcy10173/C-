
#include <stdio.h>

int main()
{
    int arr[100]; // Array declare karna
    int n;        // Array size
    int even = 0; // Even numbers ka count
    int odd = 0;  // Odd numbers ka count

    printf("Enter size: ");
    scanf("%d", &n); // Size input lena

    printf("Enter elements:\n");

    // Array elements input lena
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Even aur odd numbers count karna
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0) // Number 2 se completely divide hota hai?
        {
            even++; // Even count increase karna
        }
        else
        {
            odd++; // Odd count increase karna
        }
    }

    printf("Even numbers = %d\n", even);
    printf("Odd numbers = %d", odd);

    return 0;
}
