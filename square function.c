#include <stdio.h>
int square(int n);
int main()
{
    int num = 5;
    int result = square(num);
    printf("Square =%d", result);
    return 0;
}

int square(int n)
{

    return n * n;
}