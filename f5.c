//APPEND  dataq add 
#include<stdio.h>
int main()
{   
    FILE *fp;
    fp=fopen("t2.txt","a");
    fputs("\n",fp);
    fputs("yashvi",fp);
    fclose(fp);
    return 0;
}