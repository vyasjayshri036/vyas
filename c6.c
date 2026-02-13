//command line argument to substaraction
#include<stdio.h>
#include<stdlib.h>
int main(int argc,char *argv[])
{
    int a,b, sub;
    a=atoi(argv[1]);
    b=atoi(argv[2]);
    sub=a-b;

    printf("\n a=%d",a);
    printf("\n b=%d",b);
    printf("\n sub=%d",sub);
    
    return 0;
}