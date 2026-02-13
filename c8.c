//file open error handaling
#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fp=fopen("std.txt","r");
    if(fp==NULL)
    {
        printf("File not found");
        exit(1);
    }
    fclose(fp);
    return 0;
}