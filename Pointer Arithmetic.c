#include <stdio.h>
int main()
{
    int a[]={10,20,30},*p=a;
    printf("Add=%d\n",*(p+1)+*(p+2));
    printf("Sub=%d\n",*(p+2)-*(p+1));
    printf("Increment=%d\n",*p++);
    printf("Decrement=%d",*--p);
    return 0;
}