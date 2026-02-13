//fseek  function
#include<stdio.h>
int main()
{
    FILE *fp =fopen("t3.txt","r");
    char ch;

    fseek(fp,8,SEEK_SET);
    ch=fgetc(fp);

    printf("character:%c",ch);
    fclose(fp);
    return 0;
}