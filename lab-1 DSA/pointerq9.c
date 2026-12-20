#include <stdio.h>
#include <stdlib.h>
struct book
{
   char title[50];
   char auther[50];
   float price;
};
void display(struct book b[],int n)
{
    int i;
    float total=0;
    float avg;
    for(i=0; i<n; i++)
    {
    printf("\n book details: \n");
    printf("book title: %s\n", b[i].title);
    printf("book auther: %s\n",b[i].auther);
    printf("book prices: %.2f\n",b[i].price);
    }
    for(i=0; i<n; i++)
    {
      total=total+b[i].price;
    }
    avg=total/n;
    printf("average book: %.2f\n",avg);

return ;
}
int main()
{
    int n,i;
   
    
    printf("enter number of books: ");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("invalid number of books");
        return 0;
    }
     struct book b1[n];
    for(i=0; i<n; i++)
    {
       
        printf("\nbooks details: %d\n", i+1);

        printf("title of book: ");
        scanf(" %49[^\n]", b1[i].title);

        printf("author of book: ");
        scanf(" %49[^\n]", b1[i].auther);

        printf("price of book: ");
        scanf("%f", &b1[i].price);
    }
    display(b1,n);
    return 0;
}