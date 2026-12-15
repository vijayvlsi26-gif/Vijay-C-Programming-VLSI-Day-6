#include <stdio.h>
int main()
{
    char *city[]={"Chennai","Delhi","Mumbai",
                  "Pondicherry","Bangalore"};
    int i;
    for(i=0;i<5;i++)
        printf("%s\n",city[i]);
    return 0;
}