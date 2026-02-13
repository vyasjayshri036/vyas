//users file create 
#include<stdio.h>
int main()
{
    FILE *f;
    f = fopen("t2.txt","w");

    if(f==NULL)
    {
        printf("\nfile not open");
    }
    else
    {
         printf("\nfile open ");
    }
    return 0;
}