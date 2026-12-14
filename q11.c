#include <stdio.h>

// Custom data types

typedef int Number;
typedef int Counter;
typedef int Flag;

int main()
{

    Number arr[100];
    Flag seen[100] = {0};
    Counter n;

    // Array size input

    scanf("%d", &n);

    // array elements input

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Frequency Analsis:\n");

    // Har elemnts ko check karna

    for (int i = 0; i < n; i++)
    {
        if (seen[i] == 1)
        {
            continue;
        }
        Counter count = 0;

        // frequency count karna

        for (int j = 0; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                seen[j] = 1;
            }
        }
        // elments aur count print karna
        printf("Element: %d\n", arr[i]);
        printf("Count: %d\n", count);

        // level check karna
        if (count >= 5)
        {
            printf("Level: High\n");
        }
        else if (count >= 3)
        {
            printf("Level: Medium\n");
        }
        else
        {
            printf("Level: Low\n");
        }
    }

    return 0;
}
