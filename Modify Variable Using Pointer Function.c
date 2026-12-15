#include <stdio.h>
void modify(int *p)
{
    *p=100;
}
int main()
{
    int a=10;
    modify(&a);
    printf("%d",a);
    return 0;
}