#include <stdio.h>
#include <stdlib.h>
struct Employee
{
    int id;
    char name[30];
    float salary;
};
int main()
{
    struct Employee *p;
    p=(struct Employee*)malloc(sizeof(struct Employee));
    if(p==NULL) return 1;
    scanf("%d%s%f",&p->id,p->name,&p->salary);
    p->salary+=1000;
    printf("%d %s %.2f",
           p->id,p->name,p->salary);
    free(p);
    return 0;
}