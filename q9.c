#include <stdio.h>

// Even Fibonacci numbers ka sum calculate karna
int evenFibSum(int limit)
{
    int a = 0;
    int b = 0;
    int sum = 0;
    int next;

    while (a <= limit)
    {

        if (a % 2 == 0)
        {
            sum = sum + a;
        }
        next = a + b;

        // values update
        a = b;
        b = next;
    }
    return sum;
}

int main()
{
    int limit;
    scanf("%d", &limit);
    int result = evenFibSum(limit);
    printf("%d\n", result);

    return 0;
}