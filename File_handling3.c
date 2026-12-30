#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","a");
    if(ptr==NULL)
    {
        printf("Error in Opening File");
        return 0;
    }
    fprintf(ptr,"\nHow Are You?");
    fclose(ptr);
    printf("Confirmed!");
}