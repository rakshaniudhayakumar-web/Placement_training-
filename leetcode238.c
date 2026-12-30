#include<stdio.h>
int main()
{
    int n,i;
    scanf("%d",&n);
    int product[n];
    int nums[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&nums[i]);
    }
    int prefix=1;
    for(int i=0;i<n;i++)
    {
        product[i]=prefix;
        prefix=prefix*nums[i];
    }
    int suffix=1;
    for(int i=n-1;i>=0;i--)
    {
        product[i]=suffix*product[i];
        suffix=suffix*nums[i];
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",product[i]);
    }
}