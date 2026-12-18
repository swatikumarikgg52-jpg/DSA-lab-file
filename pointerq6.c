#include <stdio.h>
int main()
{
   int n,i;
   int a[100];
   printf("enter the number of element :");
   scanf("%d",&n);
   for(i=0; i<n; i++)
   {
    printf("enter the arrey element");
    scanf("%d",&a[i]);
   } 
   printf("pointer print element\n");
   for(i=0; i<n; i++)
   {
    printf("%d\t",*(a+i));
   }
   printf("\narrey print element\n");
   for(i=0; i<n; i++)
   {
    printf(" %d",a[i]);
   }
   return 0;
}