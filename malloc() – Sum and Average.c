#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *p,n,i,sum=0;
    scanf("%d",&n);
    p=(int*)malloc(n*sizeof(int));
    if(p==NULL) return 1;
    for(i=0;i<n;i++)
    {
        scanf("%d",&p[i]);
        sum+=p[i];
    }
    printf("Sum=%d Average=%.2f",
           sum,(float)sum/n);
    free(p);
    return 0;
}