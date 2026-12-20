#include <stdio.h>
#include <stdlib.h>
struct student
{
    char name[50];
    int roll;
    float marks;
};
void swapStudent(struct student *a,struct student *b)
{
    printf("before swaping:");
    printf("\nStudent record A:\n");
    printf("Name: %s\n", a->name);
    printf("Roll: %d\n", a->roll);
    printf("Marks: %.2f\n", a->marks);

    printf("\nStudent record B:\n");
    printf("Name: %s\n", b->name);
    printf("Roll: %d\n", b->roll);
    printf("Marks: %.2f\n", b->marks);

    struct student temp;
    temp=*a;
    *a=*b;
    *b=temp;

    printf("\n after swapping\n");
    printf("\nStudent record A:\n");
    printf("Name: %s\n", a->name);
    printf("Roll: %d\n", a->roll);
    printf("Marks: %.2f\n", a->marks);
    
    printf("\nStudent record B:\n");
    printf("Name: %s\n", b->name);
    printf("Roll: %d\n", b->roll);
    printf("Marks: %.2f\n", b->marks);
    }
int main()
{
    struct student a={"asha",12,38};
    struct student b={"ravi",7,43};
    swapStudent(&a,&b);
    return 0;
}
