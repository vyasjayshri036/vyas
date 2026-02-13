//usinf end of file feof()
#include<stdio.h>
int main()
{
    FILE *fp = fopen("t2.txt","r");
    char ch;

    while(!feof(fp))
    {
        ch=fgetc(fp);
        if(ch!=EOF)
        printf("%c",ch);
    }
    fclose(fp);
    return 0;
}