#include <stdio.h>
int main()
{
    char s[100],*p,*q,t;
    scanf("%s",s);
    p=s;
    q=s;
    while(*q!='\0') q++;
    q--;
    while(p<q)
    {
        t=*p;
        *p=*q;
        *q=t;
        p++;
        q--;
    }
    printf("%s",s);
    return 0;
}