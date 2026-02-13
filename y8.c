//3.with parameter no return type
#include<stdio.h>
void sum(int a,int b);
int main()
{
   sum(10,50);
  return 0;
}
void sum(int a,int b)
{   
    int sum;
    sum=a+b;
    printf("sum=%d",sum);
}