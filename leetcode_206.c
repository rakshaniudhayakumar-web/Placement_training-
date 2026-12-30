#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void LinkedListCreate(int data)
{
    struct Node *newNode = malloc(sizeof(struct Node));
    struct Node *temp;

    newNode->data = data;
    newNode->next = NULL;

    if(head == NULL)
    {
        head = newNode;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }
}

// Reverse linked list
void ReverseList()
{
    struct Node *prev = NULL;
    struct Node *current = head;
    struct Node *next = NULL;

    while(current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head = prev;
}

void LinkedListTraversal()
{
    struct Node *temp = head;

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

int main()
{
    int n, data;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &data);
        LinkedListCreate(data);
    }

    ReverseList();

    LinkedListTraversal();

    return 0;
}