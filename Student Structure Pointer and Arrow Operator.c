#include <stdio.h>
struct Student
{
    int roll;
    char name[30];
    float marks;
};
int main()
{
    struct Student s;
    struct Student *p=&s;
    scanf("%d%s%f",&p->roll,p->name,&p->marks);
    printf("%d %s %.2f",
           p->roll,p->name,p->marks);
    return 0;
}