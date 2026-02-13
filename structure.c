#include <stdio.h>
#include <string.h>
struct emp
{
    int id;
    char name[10];
    float salary;
};

int main()
{
    struct emp e1, e2;
    e1.id = 101;
    strcpy(e1.name, "krishna");
    e1.salary = 2880;

    e2.id = 101;
    strcpy(e2.name, "Hemang");
    e2.salary = 288000;

    printf("\nid = %d", e1.id);
    printf("\nName = %s", e1.name);
    printf("\nSalary = %.2f\n", e1.salary);

    printf("\nid = %d", e2.id);
    printf("\nName = %s", e2.name);
    printf("\nSalary = %.2f\n", e2.salary);
    
}