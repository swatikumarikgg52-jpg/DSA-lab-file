#include <stdio.h>
#include <stdlib.h>
struct student
{
    char name[50];
    int roll;
    float marks;
};
/* void show(struct student s)
{
    printf("enter name: %s",s.name);
    printf("enter roll: %d",s.roll);
    printf("enter marks: %f",s.marks);
} */

void update(struct student *s,float m)
{
    s->marks=m;
}
int main()
{
    struct student s1={"asha",12,88.5};
    struct student *p=&s1;
    printf("%s\t",p->name);
    printf("%d\t",p->roll);
    printf("%3.2f\t",p->marks);
    printf("\nbefore marks: %0.2f ",p->marks);
    //show(s1);
    update(&s1,90);
    printf("\nafter update marks %0.2f\t",p->marks);
    //show(s1);
    return 0;
}