// maximum element in an array
#include <stdio.h>

int main()
{
    int arr[100];
    int n;
    int max;

    printf("Enter Size:");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    max = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    printf("Maximum elemnt = %d", max);
    return 0;
}