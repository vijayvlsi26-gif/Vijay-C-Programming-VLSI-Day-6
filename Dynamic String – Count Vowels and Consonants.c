#include <stdio.h>
#include <stdlib.h>
int main()
{
    char *s;
    int n,i,v=0,c=0;
    scanf("%d",&n);
    s=(char*)malloc((n+1)*sizeof(char));
    if(s==NULL) return 1;
    scanf("%s",s);
    for(i=0;s[i]!='\0';i++)
    {
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||
           s[i]=='o'||s[i]=='u'||
           s[i]=='A'||s[i]=='E'||s[i]=='I'||
           s[i]=='O'||s[i]=='U')
            v++;
        else if((s[i]>='a'&&s[i]<='z')||
                (s[i]>='A'&&s[i]<='Z'))
            c++;
    }
    printf("Vowels=%d Consonants=%d",v,c);
    free(s);
    return 0;
}