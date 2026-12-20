
#include <stdio.h>
#include <stdlib.h>
struct book{
  char title[50];
  char auther[50];
  int price;
};
void display(struct book b[],int n)
{
    int i;
    int max=b[0].price;
   int index=0;
    for(i=0;  i<n; i++)
   {
    printf("\nbook: %d\n",i+1);
    printf("Title: %s\n", b[i].title);
    printf("Author: %s\n", b[i].auther);
    printf("Price: %d\n", b[i].price);
   
   if(b[i].price>max)
   {
    max=b[i].price;
    index=i;
   }
}
   printf("\nexpensive book details:\n ");
   printf("Title: %s\n", b[index].title);
   printf("Author: %s\n", b[index].auther);
   printf("Price: %d\n", b[index].price);


}
int main()
{
    int n,i;
    printf("enter number of books: ");
    scanf("%d",&n);
    struct book b[n];
    for(i=0;  i<n; i++)
   {
    printf("\nbook details: %d\n",i+1);
    printf("book title: ");
    scanf(" %49[^\n]", b[i].title);
    printf("book auther:" );
    scanf(" %49[^\n]", b[i].auther);
    printf("book price: ");
    scanf("%d", &b[i].price);
   }
   display(b,n);

    return 0;
}