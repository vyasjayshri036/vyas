//memory allocation
//1. melloc
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *p;
    int i;
    p = (int *) malloc (5 * sizeof(int));
    p[0]=10;
    p[1]=20;
    p[2]=30;

    for(i=0;i<5;i++)
    {
        printf("%d\n",p[i]);
    }    
   // free(p);
     return 0;
}