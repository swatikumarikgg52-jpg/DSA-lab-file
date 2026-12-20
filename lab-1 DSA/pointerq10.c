#include <stdio.h>
#include <stdlib.h>
struct student
{
    char name[50];
    int roll;
    float marks;
};
void show(struct student s)
{
    printf("enter name: %s",s.name);
    printf("enter roll: %d",s.roll);
    printf("enter marks: %f",s.marks);
}
int main()
{
    struct student s={"asha",12,88.5};
    struct student *p=&s;
    printf("%s\t",p->name);
    printf("%d\t",p->roll);
    printf("%0.2f\t",p->marks);
    return 0;
}