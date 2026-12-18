#include <stdio.h>
int main()
{
  int n,i;
  int *p;
  int a[100];
  printf("enter the number of element");
  scanf("%d",&n);
  p=a;
  for(i=0; i<n; i++)
  {
    scanf("%d",&a[i]);
  }
   printf("pointer arthmetic arrey element");
  for(i=0; i<n; i++)
  {
    printf("%d",*(p+i));
  }

  return 0;
}