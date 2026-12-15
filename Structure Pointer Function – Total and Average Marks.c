#include <stdio.h>
struct Student
{
    int m1,m2,m3;
};
void calculate(struct Student *p)
{
    int total=p->m1+p->m2+p->m3;
    printf("Total=%d\n",total);
    printf("Average=%.2f",total/3.0);
}
int main()
{
    struct Student s;
    scanf("%d%d%d",&s.m1,&s.m2,&s.m3);
    calculate(&s);
    return 0;
}