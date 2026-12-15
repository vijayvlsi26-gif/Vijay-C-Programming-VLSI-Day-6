#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *p,n,m,i;
    scanf("%d",&n);
    p=(int*)malloc(n*sizeof(int));
    if(p==NULL) return 1;
    for(i=0;i<n;i++)
        scanf("%d",&p[i]);
    scanf("%d",&m);
    int *temp=(int*)realloc(p,(n+m)*sizeof(int));
    if(temp==NULL)
    {
        free(p);
        return 1;
    }
    p=temp;
    for(i=n;i<n+m;i++)
        scanf("%d",&p[i]);
    for(i=0;i<n+m;i++)
        printf("%d ",p[i]);
    free(p);
    return 0;
}