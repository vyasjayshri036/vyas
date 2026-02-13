// 2.with return type no parameter
#include<stdio.h>
int sum();//declaration

int main()
{
    int ans;
    ans=sum();//calling
    printf("sum=%d",sum);
    return 0;
}
 int sum()//defination
 {
    int a=10,b=30;
    int sum;
    sum=a+b;
    return sum;
 }