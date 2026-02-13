//fscanf()-formatted read
#include<stdio.h>
int main()
{
    FILE *fp = fopen("t3.txt","r");
    int roll;
    char name[30];
    float marks;

    fscanf(fp,"%d %s %f",&roll,name,&marks);
    printf("%d %s %.2f",roll,name,marks);

    fclose(fp);
    return 0;
}