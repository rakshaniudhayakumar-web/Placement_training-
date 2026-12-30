#include<stdio.h>
int main()
{
    FILE *ptr;                                                                                                          
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","w");
    if(ptr==NULL)
    {
        printf("File cannot be opened");
        return 0;
    }
    fputs("Hello Rakshani\n",ptr);
    fputs("Hello Kavitharani\n",ptr);
    fputs("Hello Jayapratha\n",ptr);
    printf("Confirmed!");
    fclose(ptr);
}