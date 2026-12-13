#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{

    // Create two pointers
    struct Node *head = NULL;
    struct Node *second = NULL;

    // Allocate memory for first node
    head = malloc(sizeof(struct Node));

    // Allocate memory for second node
    second = malloc(sizeof(struct Node));

    // Check memory allocation
    if (head == NULL || second == NULL)
    {
        printf("Memory allocation failed");

        free(head);
        free(second);

        return 1;
    }

    // Store data in first node
    head->data = 10;
    head->next = second;

    // Store data in second node
    second->data = 20;
    second->next = NULL;

    // Print linked list
    printf("%d -> ", head->data);
    printf("%d -> ", head->next->data);
    printf("NULL\n");

    // Free memory
    free(second);
    free(head);

    head = NULL;
    second = NULL;

    return 0;
}