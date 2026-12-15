#include <stdio.h>
int main()
{
    int a[50],n,i,max,min,*p;
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    p=a;
    max=min=*p;
    for(i=1;i<n;i++)
    {
        if(*(p+i)>max) max=*(p+i);
        if(*(p+i)<min) min=*(p+i);
    }
    printf("Max=%d Min=%d",max,min);
    return 0;
}