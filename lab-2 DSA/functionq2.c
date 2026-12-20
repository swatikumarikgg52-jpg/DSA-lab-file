#include <stdio.h>
void reverse(int a[],int n)
{

    for(int i=n-1; i>=0; i--)
    {
      printf(" %d\t",a[i]);
    }
    return;
}
int main()
{
    int n,i;
    int a[100];
    printf("enter the number of element: ");
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    reverse(a,n);
    return 0;
}