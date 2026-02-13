//passing array in a function 
#include<stdio.h>
void show(int n[5])
{
  int i,no;
  for(i=0;i<5;i++)
  {
    printf("%d",n[i]);
  }
}
int main()
{
  int a[]={1,2,3,4,5,6};
  show(a);
  return 0;
}
