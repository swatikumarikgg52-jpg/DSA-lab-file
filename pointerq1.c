#include <stdio.h>
int main()
{
    int x=25;
    int *p;
    p=&x;
    
    printf("%d\t",x);
    printf("%p\t",(void*)&x);
    printf("%p\t",(void*)p);
    printf("%d\t",*p);
    *p=100;
    
    printf("After changing");
    printf("%d",*p);
    return 0;
}