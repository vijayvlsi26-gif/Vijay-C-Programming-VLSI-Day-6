#include <stdio.h>
int main()
{
    char s[100],d[100],*p,*q;
    scanf("%s",s);
    p=s;
    q=d;
    while(*p!='\0')
        *q++=*p++;
    *q='\0';
    printf("%s",d);
    return 0;
}