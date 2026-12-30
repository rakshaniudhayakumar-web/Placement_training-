#include<stdio.h>
int main()
{
    //ternary operator
    int a=9;
    (a%2==0)?printf("Even\n"):printf("Odd\n");
    //Bitwise & | ^ << >>
    int b=30;
    int c=89;
    int d=234;
    printf("%d\n",b&c);
    printf("%d\n",b|c);
    printf("%d\n",b^c);
    printf("%d\n",d<<3);
    int e=120;
    printf("%d\n",e>>2);
    return 0;
}