#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    float *mark;

    printf("Enter number of student-> ");
    scanf("%d",&n);
    
    mark=(float *)malloc(n *sizeof(float));

    for(int i=0;i<n;i++)
    {
        printf("\nenter student mark->");
        scanf("%f",&mark[i]);
    }

    float sum=0;
    for(int i=0;i<n;i++)
    {
        sum=sum+mark[i];
    }

    printf("avg->%f",sum/n);
    free(mark);
    return 0;
}
