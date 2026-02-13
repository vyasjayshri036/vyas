#include<stdio.h>
#include<stdlib.h>
int main()

{
    int *p;
    p=(int *)malloc(7 * sizeof(int));
    for( int i=0;i<7;i++)
    {
        p[i]=(i+1)*5;
    }
    for(int i=0;i<7;i++)
    {
        printf("%d\n",p[i]);
        
    }
    free(p);
    return 0;

}