//data insert in one line of file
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
         fputs("yashvi vyas",f);
         printf("data write succesfully \n");
    }
    fclose(f);
    return 0;
}