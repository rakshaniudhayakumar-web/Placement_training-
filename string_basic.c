#include<stdio.h>
#include<string.h>
int main()
{
    //strings declaration
    char name[20]="Jagan";
    char name1[]="Praveen";
    char name2[]={'G','o','k','u','l','\0'};
    printf("%s\n",name);
    printf("%s\n",name1);
    printf("%s\n",name2);
    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s",greet);
}