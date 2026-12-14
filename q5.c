// maximum element in an array
#include <stdio.h>

int main()
{
    int arr[100];
    int n;
    int min;

    printf("Enter Size:");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    min = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    printf("Minimum elemnt = %d", min);
    return 0;
}