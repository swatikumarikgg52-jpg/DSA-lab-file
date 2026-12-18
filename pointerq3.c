#include <stdio.h>
void swap(int *a,int *b)
{
    int t;
    t=*a;
    *a=*b;
    *b=t;
    
}
int main()
{
    int m;
    int n;
    printf("enter two value:");
    scanf("%d %d",&m,&n);
    printf("before swap: %d %d\n",m,n);
    swap(&m,&n);
    printf("after swap: %d %d\n",m,n);
    return 0;
}