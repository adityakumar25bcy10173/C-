#include <stdio.h>

int main()
{

    int a = 10;

    int *ptr = &a;

    printf("Value: %d\n", a);
    printf("Address: %p\n", (void *)&a);
    printf("Pointer: %p\n", (void *)ptr);
    printf("Value using pointer: %d\n", *ptr);

    return 0;
}