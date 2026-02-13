//maximum salary of the employe using structhure
#include<stdio.h>
struct emp
{
    int id;
    float salary;
    char name[50];
};
 
int main()
{
    struct emp e[5];
    int i,index=0;
    float max;

    for(i=0;i<5;i++)
    {
        printf("\n enter id:");
        scanf("%d",&e[i].id);
        printf(" enter salary:");
        scanf("%f",&e[i].salary);
        printf("enter name:");
        scanf("%s",e[i].name);
    }

    max=e[0].salary;
    index=0;

    for(i=1;i<5;i++)
    {
        if(e[i].salary>max)
        {
            max=e[i].salary;
            index=i;
        }
    }
     
    printf("ID:%d\n",e[index].id);
    printf("SALARY:%f",e[index].salary);
    printf("NAME:%s",e[index].name);
    return 0;
}
 
