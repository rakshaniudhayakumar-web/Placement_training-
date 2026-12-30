#include<stdio.h>
void print(int n)
{
    if(n==0)
       return;
    if(n<0)
       printf("Negative values detected");
       return;
    if(n>0)
       printf("%d ",n);
    print(n-1);

}
int main()
{
    int n;
    scanf("%d",&n);
    print(n);
}