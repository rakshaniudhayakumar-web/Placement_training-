#include<stdio.h>
struct Student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main()
{
    struct Student student1={40,"Rakshani",8.2,'B'};
    printf("%d\n",student1.id);
    printf("%s\n",student1.name);
    printf("%.1f\n",student1.cgpa);
    printf("%c\n",student1.grade);

}