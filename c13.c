//reverse file 
#include<stdio.h>
int main()
{
   FILE *fp;
   fp = fopen("t3.txt","r");
   char ch;
   long size;
   
   fseek(fp,0,SEEK_END);
   size =ftell(fp);

   while(size--)
   {
    fseek(fp,size,SEEK_SET);
    ch=fgetc(fp);
    printf("%c",ch);
   }
   fclose(fp);
   return 0;
}