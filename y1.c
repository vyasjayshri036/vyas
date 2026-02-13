#include<stdio.h>
struct  date
{
    int d,m,y;
};
struct emp
{
    int id;
    struct date doj;
};

int main()
{
   struct emp e;
   printf("enter emp id:%d");
   scanf("%d",&e.id);
   printf("enter date of joining:%d-%d-%d");
   scanf("%d-%d-%d",&e.doj.d,&e.doj.m,&e.doj.y);  
  return 0;
}
