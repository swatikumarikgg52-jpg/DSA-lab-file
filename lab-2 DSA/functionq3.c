#include <stdio.h>
void minMax(int a[],int n,int *mn ,int *mx)
{
    *mn=a[0];
    *mx=a[0];
    for(int i=0; i<n; i++)
    {
        if(*mn>a[i])
            *mn=a[i];
        if(*mx<a[i])
            *mx=a[i];
     }
     printf("minimum value= %d\t",*mn);
     printf("maximum value= %d\t",*mx);
}
int main()
{
    int a[50],n;
    int b,c;
    printf("enter number of element: ");
    scanf("%d",&n);
    for (int i=0; i<n; i++)
    {
        printf("enter arrey element: ");
        scanf("%d",&a[i]);
    }
    minMax(a,n,&b,&c);
    return 0;
}
