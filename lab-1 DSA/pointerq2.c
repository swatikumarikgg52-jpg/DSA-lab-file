#include <stdio.h>
int main()
{
    int x=25;
    int *p=&x;
    printf("the value is x: %d",x);
    *p=100;
    printf("update value of x: %d",x);
    return 0;
}
