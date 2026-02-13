#include<stdio.h>
#include<stdlib.h>
struct std
{
   int id;
   float mark;
};


int main()
{
  struct std *p;
  p=(struct std *)malloc(sizeof(struct std));
  p->id=1;
  p->mark=88.7;
  printf(" id= %d\n mark= %f \n",p->id,p->mark);
  free(p);
    return 0;
}