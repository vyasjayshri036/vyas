//pointer

#include<stdio.h>
int main()
{
    int a=10;
    int *p=&a;
    a++;

    printf("\n a=%d a=%d",a++,++a);
    printf("\n *p=%d",*p);
    printf("\n address of a=%d",p);
    printf("\n address of a=%d",&a);
    return 0;
}