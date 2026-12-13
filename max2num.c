#include <stdio.h>
int maxNumber(int a, int b);

int main()
{

    int a = 10;
    int b = 20;

    int result = maxNumber(a, b);

    printf("maxNumber = %d", result);
    return 0;
}

int maxNumber(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}