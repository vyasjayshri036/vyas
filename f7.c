//write binary file
#include<stdio.h>

struct student
{
    int roll;
    float marks;
};
int main()
{
    FILE *fp=fopen("t2.dat","wb");
    struct student s ={1,90.13};

    fwrite(&s,sizeof(s),1,fp);
    fclose(fp);
    return 0;
}