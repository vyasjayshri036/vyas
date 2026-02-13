//struct sorting
#include<stdio.h>
struct student
{
   int rollno;
   char name[30];
};

int main()
{
     struct student s[5],temp;
     int i,j;

     for(i=0;i<5;i++)
     {
         printf("\n ENTER ROLL NUMBER:");
        scanf("%d",&s[i].rollno);
        printf("\n ENTER STUDENT NAME:");
        scanf("%s",s[i].name);
     }

     for(i=0;i<5;i++)
     {
        for(j=i+1;j<5;j++)
        {
            if(s[i].rollno<s[j].rollno)
            {
                temp=s[i];
                s[i]=s[j];
                s[j]=temp;
            }
        }
     }

     printf("after sorting\n");
     for(i=0;i<5;i++)
     {
        printf("%d\t%s\n",s[i].rollno,s[i].name);
     }
    return 0;
}
