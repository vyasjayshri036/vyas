//search student record by roll number in struct
#include<stdio.h>
struct student
{
   int rollno;
   char name[40];
}s[5];
int main()
{ 
    int i,serch;
    for(i=0;i<5;i++)
    {
        printf("\n ENTER ROLL NUMBER:");
        scanf("%d",&s[i].rollno);
        printf("\n ENTER STUDENT NAME:");
        scanf("%s",&s[i].name);
    }
    printf("\n enter roll number which you want serach:");
    scanf("%d",&serch);
    
    for(i=0;i<5;i++)
    {
        if(s[i].rollno==serch);
        {
        printf("\n ROLL NUMBER IS:%d",s[i].rollno);
        printf("\n STUDENT NAME IS:%s",s[i].name);
        }
    }


   return 0;  
}
