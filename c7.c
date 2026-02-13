//command line argument to multiplkication
#include<stdio.h>
#include<stdlib.h>
int main(int argc,char *argv[])
{
    int a,b,mul;
    a=atoi(argv[1]);
    b=atoi(argv[2]);
    mul=a*b;

    printf("\n a=%d",a);
    printf("\n b=%d",b);
    printf("\n mul=%d",mul);
    
    return 0;
}