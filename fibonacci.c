#include<stdio.h>
int main()
{
   int fir=0,sec=1,sum=0,count=0,num1,num2;
   scanf("%d %d",&num1,&num2);
   for(int itr=1;;itr++)
   {
    sum=fir+sec;
    fir=sec;
    sec=sum;
    if(fir%num1==0)
    {
        count++;
        if(count==num2)
        {
            printf("%d",itr);
            break;

        }
    }
   }
   return 0;
}