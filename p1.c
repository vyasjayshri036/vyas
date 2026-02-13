//preprossesor....macro with argument
#include<stdio.h>
#define add(a,b) (a+b)
int main()
{
    printf("\n sum=%d",add(10,30));
    return 0;
}