#include<stdio.h>
#include<string.h>
struct emp
{
    int id;
    float salary;
    char email[10];
} e1,e2;

int main()
{ 
     printf("\nEnter your emp id");
     scanf("%d",&e1.id);
     printf("\nEnter your salary");
     scanf("%f",&e1.salary);
     printf("\nEnter your eamil");
     scanf("%s",e1.email);

    printf("\nEnter your second emp id");
     scanf("%d",&e2.id);
     printf("\nEnter your second emplooy salary");
     scanf("%f",&e2.salary);
     printf("\nEnter your second emplooy eamil");
     scanf("%s",e2.email);

     printf("\nfirst emplooys details");
     printf("\n emp id= %d",e1.id);
     printf("\n emp salary= %f",e1.salary);
     printf("\n emp email= %s",e1.email);
      
     printf("\nsecond emplooys details");
     printf("\n second emp id= %d",e2.id);
     printf("\n second emp salary= %f",e2.salary);
     printf("\n second emp email= %s",e2.email);
    return 0;
}