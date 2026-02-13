#include<stdio.h>
int main()
{
    FILE *fp =fopen("t3.txt","w");

    fprintf(fp, "%d %s %.2f",1,"yashvi",90.15);
    fclose(fp);
    return 0;
}
