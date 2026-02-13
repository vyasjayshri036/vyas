//argument ko count karna or argument value print karna static
#include<stdio.h>
int main(int argc,char *argv[])
{
    printf("\n argv[%d]=%s",1,argv[1]);

    printf("\n number of argument is %d",argc);
    return 0;
}