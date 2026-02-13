//4.with return type with parameters
#include<stdio.h>
int sum(int a,int b);
int main()
{
    printf("sum=%d",sum(10,40));
    return 0;
}
int sum(int a,int b)
{
    return a+b;
}