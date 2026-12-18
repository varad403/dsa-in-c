
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node* createNode(int data)
{
    struct Node *newNode;
    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

struct Node* swapPairs(struct Node *head)
{
    struct Node dummy;
    struct Node *prev = &dummy;
    struct Node *first, *second;

    dummy.next = head;

    while(prev->next != NULL && prev->next->next != NULL)
    {
        first = prev->next;
        second = first->next;

        first->next = second->next;
        second->next = first;
        prev->next = second;

        prev = first;
    }

    return dummy.next;
}

void display(struct Node *head)
{
    while(head != NULL)
    {
        printf("%d ", head->data);
        head = head->next;
    }
}

int main()
{
    struct Node *head;

    head = createNode(1);
    head->next = createNode(2);
    head->next->next = createNode(3);
    head->next->next->next = createNode(4);

    head = swapPairs(head);

    printf("Swapped List: ");
    display(head);

    return 0;
}
