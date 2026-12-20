#include <stdio.h>
#include <stdlib.h>
struct student{
    char name[50];
    int roll;
    float marks;
};
void addGrace(struct student a[],int n, float g)
{
    
    for(int i=0; i<n; i++)
    {
    printf("\nstudent details: %d\n",i+1);
    printf("student name; %s\n",a[i].name);
    printf("student roll: %d\n",a[i].roll);
    printf("student marks: %.2f\n",a[i].marks);
    a[i].marks=a[i].marks+=g;
    printf("marks after the grace: %.2f\n",a[i].marks);
    }
}
int countPass(struct student a[],int n,float cut)
{
    int count=0;
   for(int i=0; i<n; i++)
   {
    if(a[i].marks>=cut)
    {
    count++;
    }
    }
return count;
}
   int main()
   {
    struct student a[50];
    int n,i;
    float g;
    int count;
    printf("enter number of element: ");
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        printf("studernt name: ");
        scanf("%49s",a[i].name);
        printf("studernt roll: ");
        scanf("%d",&a[i].roll);
        printf("studernt marks: ");
        scanf("%f",&a[i].marks);
    }
    printf("enter grace marks: ");
    scanf("%f",&g);
    addGrace(a,n,g);
    int result=countPass(a,n,40);
    printf("passed= %d\n",result);
    return 0;
   }
