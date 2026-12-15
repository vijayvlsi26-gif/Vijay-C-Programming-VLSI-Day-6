#include <stdio.h>
int main()
{
    char s[100],*p,*q;
    int flag=1;
    scanf("%s",s);
    p=s;
    q=s;
    while(*q!='\0') q++;
    q--;
    while(p<q)
    {
        if(*p!=*q)
            flag=0;
        p++;
        q--;
    }
    if(flag) printf("Palindrome");
    else printf("Not Palindrome");
    return 0;
}