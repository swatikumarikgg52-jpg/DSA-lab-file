#include <stdio.h>
struct student
{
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
    printf("marks after the grace: %.2f",a[i].marks);
    }
}
int main()
{
    struct student a[50];
    int n;
    float g;
    printf("enter number of element: ");
    scanf("%d",&n);
    for(int i=0; i<n; i++)
    {
        printf("\nenter student name: ");
        scanf("%49s", a[i].name);

        printf("Enter roll: ");
        scanf("%d", &a[i].roll);

        printf("Enter marks: ");
        scanf("%f", &a[i].marks);
    }
    printf("\nEnter grace marks: ");
    scanf("%f", &g);
    addGrace(a, n, g);
     return 0;
    }

    