#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct Node{
    int data;
    struct Node *next;
    struct Node *prev;
};
struct Node *head=NULL;
struct Node *tail=NULL;
void InsertAtEnd(int data)
{
    struct Node *newNode=(struct Node *)malloc(sizeof(struct Node));
    newNode->data=data;
    newNode->prev=NULL;
    newNode->next=NULL;
    if(head==NULL)
    {
        head=newNode;
        tail=newNode;
    }
    else
    {
        tail->next=newNode;
        newNode->prev=tail;
        tail=newNode;
    }
}
void InsertAtPosition(int val,int pos)
{
    struct Node *newNode=(struct Node *)malloc(sizeof(struct Node));
    newNode->data=val;
    newNode->prev=NULL;
    newNode->next=NULL;
    if(pos==1)
    {
        newNode->next=head;
        head->prev=newNode;
        head=newNode;
        return;
    }
    struct Node *temp=head;
    for(int i=1;i<pos-1;i++)
    {
        temp=temp->next;
    }
    newNode->next=temp->next;
    temp->next->prev=newNode;
    temp->next=newNode;
    newNode->prev=temp;
}
void TraverseDoublyLinkedList()
{
    struct Node *temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}
bool SearchAndDelete(int snumber)
{
    struct Node *temp=head;
    int pos=0;
    bool flag=false;
    while(temp!=NULL)
    {
        if(temp->data==snumber)
        {
            flag=true;
            break;
        }
        pos++;
        temp=temp->next;
    }
    if(flag==false)
    {
        return false;
    }
    if(pos==0)
    {
        head=head->next;
        head->prev=NULL;
        return true;
    }
    if(temp->next==NULL)
    {
        temp->prev->next=NULL;
        free(temp);
        return true;
    }
    temp=temp->prev;
    temp->next=temp->next->next;
    temp->next->prev=temp;
    return true;
}
int main()
{
    int n,data;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&data);
        InsertAtEnd(data);
    }
    TraverseDoublyLinkedList();
    printf("\n");
    int val,pos;
    scanf("%d %d",&val,&pos);
    InsertAtPosition(val,pos);
    TraverseDoublyLinkedList();
    printf("\n");
    int snumber;
    scanf("%d",&snumber);
    bool result=SearchAndDelete(snumber);
    if(result)
    {
        TraverseDoublyLinkedList();
    }
    else
    {
        printf("Not Found");
    }
    return 0;
}