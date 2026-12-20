#include <stdio.h>
#include <stdlib.h>
float average(int a[],int n)
{
    int sum=0;
    for(int i=0; i<n; i++)
    {
        sum=sum+a[i];
    }
    return (float)sum/n;
}
int aboveAvg(int a[], int n, float avg)
{
    int count=0;
    for(int i=0; i<n; i++)
    {
        if(a[i]>avg)
        {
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
    float avg=average(a,n);
    int above=aboveAvg(a,n,avg);
    printf("average= %.1f\n",avg);
    printf("above= %d\n",above);
    return 0;
}
