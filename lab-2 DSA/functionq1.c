#include <stdio.h>
int countEven(int a[],int n)
{
int count=0;
for(int i=0; i<n; i++)
{
    if(a[i]%2==0)
    {
        printf("even number: %d\n",a[i]);
       count++;
    }
   
}
return count;
}
int main()
{
    int a[50],n,i;
    printf("enter number of element: ");
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        printf("enter the number of arrey: ");
        scanf("%d",&a[i]);
    }
    int even=countEven(a,n);
    printf("print even number: %d\t",even);


    return 0;
}