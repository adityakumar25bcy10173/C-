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
    struct Node *second = NULL;
    struct Node *third = NULL;

    // Allocate memory

    head = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));

    if (head == NULL || second == NULL || third == NULL)
    {
        printf("Memory allocation failed\n");
        free(head);
        free(second);
        free(third);
        return 1;
    }

    // First Node
    head->data = 10;
    head->next = second;

    // second Node

    second->data = 20;
    second->next = third;

    // third node

    third->data = 30;
    third->next = NULL;

    // Traversal
    struct Node *temp = head;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");

    // Free memory
    free(third);
    free(second);
    free(head);

    return 0;
}