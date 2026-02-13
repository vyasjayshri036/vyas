//sum of array in function
#include<stdio.h>
int show(int n[],int size)
{
    int i,sum;
    for(i=0;i<size;i++)
    {
        sum=sum +n[i];
    }
    return sum;
}
int main()
{
    int a[]={1,2,3,4,5};
    printf("\n sum=%d",show(a,5));
    return 0;
}