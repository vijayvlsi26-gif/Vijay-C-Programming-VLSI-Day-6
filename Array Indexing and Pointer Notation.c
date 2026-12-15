#include <stdio.h>
int main()
{
    int a[]={10,20,30,40},i,*p=a;
    for(i=0;i<4;i++)
        printf("%d %d\n",a[i],*(p+i));
    return 0;
}