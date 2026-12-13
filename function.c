#include <stdio.h>

// Function Declaration
int add(int, int);

int main()
{
    int result = add(10, 20);
    printf("%d", result);

    return 0;
}

// Function Definition
int add(int a, int b)
{
    return a + b;
}