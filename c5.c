//write a program to accept two no using command line and to parform +,*,/,-
#include<stdio.h>
#include<stdlib.h>
int main(int argc,char *argv[])
{
    int a,b, sum;
    a=atoi(argv[1]);
    b=atoi(argv[2]);
    sum=a+b;

    printf("\n a=%d",a);
    printf("\n b=%d",b);
    printf("\n sum=%d",sum);
    
    return 0;
}
