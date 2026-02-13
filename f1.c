//fgets()-read line
#include<stdio.h>
int main()
{
    FILE *fp = fopen("t2.txt","r");
    char str[100];

    while(fgets(str,100,fp)!=NULL)
     printf("%s",str);

     fclose(fp);
     return 0;
}