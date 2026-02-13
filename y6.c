//user difene function
// 1.no return type no parameter
#include<stdio.h>
void sum();//declaration

int main()
{
    sum();//calling
    return 0;
}
 void sum()//defination
 {
    int a=10,b=30;
    int sum;
    sum=a+b;
    printf("sum=%d",sum);
 }