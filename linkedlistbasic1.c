#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node *head = NULL;
    head = malloc(sizeof(struct Node));

    if (head == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    head->data = 10;
    head->next = NULL;

    // print data

    printf("Node data: %d\n", head->data);

    free(head);
    head = NULL;

    return 0;
}