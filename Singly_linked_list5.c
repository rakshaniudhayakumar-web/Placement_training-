#include<stdio.h>
#include<stdlib.h>
//Delete at position
struct Node{
    int data;
    struct Node *next;
};
struct Node *head=NULL;
struct Node *tail=NULL;
void LinkedListCreate(int data)
{
    struct Node *newNode=(struct Node *)malloc(sizeof(struct Node));
    newNode->data=data;
    newNode->next=NULL;
    if(head==NULL)
    {
        head=newNode;
        tail=newNode;
    }
    else{
        tail->next=newNode;
        tail=newNode;
    }
}
void DeleteAtPosition(int pos,int n)
{
    if(pos>n)
    {
        printf("Invalid Position\n");
        return;
    }
    if(pos==1)
    {
        head=head->next;
        return;
    }
    struct Node *temp=head;
    for(int i=1;i<pos-1;i++)
    {
        temp=temp->next;
    }
    temp->next=temp->next->next;
}
void LinkedListTraversal()
{
    struct Node *temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}
int main()
{
    int n,data;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&data);
        LinkedListCreate(data);
    }
    LinkedListTraversal();
    printf("\n");
    int pos;
    scanf("%d",&pos);
    DeleteAtPosition(pos,n);
    LinkedListTraversal();
}