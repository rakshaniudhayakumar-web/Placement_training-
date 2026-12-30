#include<stdio.h>
#include<stdlib.h>
//Searching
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
bool SearchANumber(int number)
{
    struct Node *temp=head;
    bool found=false;
    while(temp!=NULL)
    {
        if(temp->data==number)
        {
            found=true;
            break;
        }
        temp=temp->next;
    }
    return found;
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
    int number;
    scanf("%d",&number);
    bool result=SearchANumber(number);
    if(result)
    {
        printf("Found");
    }
    else
    {
        printf("Not Found");
    }
}