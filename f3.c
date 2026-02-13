//fgetc()-read  number of characters
#include<stdio.h>
int main()
{
    FILE *fp =fopen("t3.txt","r");
    char ch;
    int count=0;

    while((ch=fgetc(fp))!=EOF)
    {

        printf("%c\n",ch);
        count++;
    }
    printf("count characters:%d\n",count);
    fclose(fp);
    return 0;
}