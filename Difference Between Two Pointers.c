#include <stdio.h>
int main()
{
    int a[]={10,20,30,40,50};
    int *p=&a[1],*q=&a[4];
    printf("Difference=%ld",q-p);
    return 0;
}