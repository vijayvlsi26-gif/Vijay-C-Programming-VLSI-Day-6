#include <stdio.h>
#include <stdlib.h>
struct Student
{
    int roll;
    char name[30];
    float marks;
};
int main()
{
    struct Student *p;
    int n,i;
    scanf("%d",&n);
    p=(struct Student*)malloc(n*sizeof(struct Student));
    if(p==NULL) return 1;
    for(i=0;i<n;i++)
        scanf("%d%s%f",&p[i].roll,p[i].name,&p[i].marks);
    for(i=0;i<n;i++)
        printf("%d %s %.2f\n",
               p[i].roll,p[i].name,p[i].marks);
    free(p);
    return 0;
}