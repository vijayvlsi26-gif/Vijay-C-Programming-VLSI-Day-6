#include <stdio.h>
int main()
{
    char s[100],*p;
    int v=0,c=0,d=0,sp=0,sc=0;
    fgets(s,100,stdin);
    p=s;
    while(*p!='\0')
    {
        if((*p>='a'&&*p<='z')||
           (*p>='A'&&*p<='Z'))
        {
            if(*p=='a'||*p=='e'||*p=='i'||*p=='o'||*p=='u'||
               *p=='A'||*p=='E'||*p=='I'||*p=='O'||*p=='U')
                v++;
            else c++;
        }
        else if(*p>='0'&&*p<='9') d++;
        else if(*p==' ') sp++;
        else if(*p!='\n') sc++;
        p++;
    }
    printf("Vowels=%d Consonants=%d Digits=%d Spaces=%d Special=%d",
           v,c,d,sp,sc);
    return 0;
}