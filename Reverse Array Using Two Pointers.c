#include <stdio.h>
int main()
{
    int a[50],n,i,t,*p,*q;
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    p=a;
    q=a+n-1;
    while(p<q)
    {
        t=*p;
        *p=*q;
        *q=t;
        p++;
        q--;
    }
    for(i=0;i<n;i++)
        printf("%d ",a[i]);
    return 0;
}