//data insert in one character new file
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
         fputc('A',f);
         printf("data write succesfully \n");
    }
    fclose(f);
    return 0;
}