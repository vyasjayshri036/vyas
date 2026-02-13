//mearge two files
#include<stdio.h>
int main()
{
    FILE *f1=fopen("t1.txt","r");
    FILE *f2=fopen("t3.txt","r");
    FILE *f3=fopen("merge.txt","w");
    char ch;

    while((ch=fgetc(f1))!=EOF)
        fputc(ch,f3);

        fclose(f1);
        fclose(f2);
        fclose(f3);
        return 0;

}