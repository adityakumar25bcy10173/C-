
#include <stdio.h>

int main()
{
    int arr[5];
    int sum = 0;
    float average;

    // Taking input
    printf("Enter 5 numbers:\n");

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Calculating sum
    for (int i = 0; i < 5; i++)
    {
        sum = sum + arr[i];
    }

    // Calculating average
    average = (float)sum / 5;

    // Printing result
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}