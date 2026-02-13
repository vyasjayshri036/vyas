//structure in pointer
#include<stdio.h>
struct s1
{
    int a;
};
void show(struct s1*s2)
{
    printf("\n a=%d",s2->a);
    s2->a++;
}                                                                                                                                                                               

int main()
{
    struct s1 s={10};
    show(&s);
    printf("\n a=%d",s.a);
    return 0;
}