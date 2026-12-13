
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

// Insert at Beginning
void insertAtBeginning(struct Node **head, int value)
{

    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    newNode->data = value;
    newNode->next = *head;

    *head = newNode;
}

// Insert at End
void insertAtEnd(struct Node **head, int value)
{

    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    newNode->data = value;
    newNode->next = NULL;

    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    struct Node *temp = *head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Display Linked List
void display(struct Node *head)
{

    struct Node *temp = head;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Free entire Linked List
void freeList(struct Node **head)
{

    struct Node *temp;

    while (*head != NULL)
    {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}

int main()
{

    struct Node *head = NULL;

    insertAtBeginning(&head, 20);
    insertAtBeginning(&head, 10);

    insertAtEnd(&head, 30);
    insertAtEnd(&head, 40);

    display(head);

    freeList(&head);

    return 0;
}
