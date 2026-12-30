#include<stdio.h>
long long factorial(long long n)
{
    if(n==0 || n==1)
    return 1;
    return n*factorial(n-1);
}
int main()
{
    //valid only till 16
    long long n;
    scanf("%lld",&n);
    long long result=factorial(n);
    printf("%lld",result);
}