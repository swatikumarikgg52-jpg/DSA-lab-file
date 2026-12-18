#include <stdio.h>
#include <stdlib.h>
struct student
{
  char name[50];
  int roll;
  float marks;
};
void show(struct student s[],int n)
{
    int i;
    int topper=0;
    for(int i=0; i<n; i++)
    {
   // printf("number of student: %d\n",1+i);
    //printf("student name: %s\n",s[i].name);
    //printf("student name: %d\n",s[i].roll);
    //printf("student name: %.2f\n",s[i].marks);
  
    
 if(s[i].marks>s[topper].marks)
  {
    topper=i;
  }
}

printf("topper student :  %d\n",topper);
printf("toppers name: %s\n",s[topper].name);
printf("toppers roll: %d\n",s[topper].roll);
printf("toppers marks: %.2f\n",s[topper].marks);
    

}
int main()
{
struct student s[100];
int n;
printf("number of student:");
scanf("%d",&n);
for(int i=0; i<n; i++)
{
    printf("student the name: ");
    scanf(" %49[^\n]",s[i].name);
    printf("student the roll: ");
    scanf("%d",&s[i].roll);
    printf("student the marks: ");
    scanf("%f",&s[i].marks);
}
show(s,n);
return 0;
}