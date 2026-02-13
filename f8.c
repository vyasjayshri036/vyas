//data add in write binary file
#include<stdio.h>

struct student
{
    int roll;
    float marks;
};
int main()
{
    FILE *fp=fopen("t2.dat","rb");
    struct student s ={1,90.13};

    fread(&s,sizeof(s),1,fp);
    printf("%d %.2f",s.roll,s.marks);
    fclose(fp);
    return 0;
}