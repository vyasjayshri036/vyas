//write a program to count number of words
#include<stdio.h>
int main()
{
     FILE *fp =fopen("t3.txt","r");
    char ch;
    int word=1;

    while((ch=fgetc(fp))!=EOF)
    {
        if(ch==' '||ch=='\n')
        {
            word++;
        }
        printf("%c",ch);
        
    }
    printf("word count:%d\n",word);
    
    fclose(fp);
    return 0;
}