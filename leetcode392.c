#include<stdio.h>
int main()
{
    char s[100];
    fgets(s,sizeof(s),stdin);
    char t[100];
    fgets(t,sizeof(t),stdin);
    int i=0,j=0;
    while(s[i]!='\0' && t[j]!='\0')
    {
        if(s[i]==t[j])
        {
            i++;
        }
        j++;
    }
    if(s[i]=='\0')
        printf("true");
    else
        printf("false");
}