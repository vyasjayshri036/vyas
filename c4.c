//argument ko count karna or argument value print karna dynamic

#include<stdio.h>
int main(int argc,char *argv[])
{
    int i;
    printf("\n number of argument is %d",argc);

    for(i=0;i<argc;i++)
    {
        printf("\n argv[%d]=%s",i,argv[i]);
    }
    return 0;
}