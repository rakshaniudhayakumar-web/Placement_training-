#include<stdio.h>
int main()
{
    int amount,discount;
    scanf("%d",&amount);
    printf("Shopping Amount : %d\n",amount);
    if(amount<1000)
    {
        discount=amount*0;
        printf("Discount : 0%%\n");
    }
    else if(amount>=1000 && amount<=4999)
    {
        discount=amount*0.05;
        printf("Discount : 5%%\n");
    }
    else if(amount>=5000 && amount<=9999)
    {
        discount=amount*0.10;
        printf("Discount : 10%%\n");
    }         
    else
    {
        discount=amount*0.20;
        printf("Discount : 20%%\n");
    }
    int final_amount=amount-discount;
    printf("Discount Amount : %d\n",discount);
    printf("Final Amount : %d",final_amount);
}