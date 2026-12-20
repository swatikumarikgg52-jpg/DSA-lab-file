#include <stdio.h>
#include <stdlib.h>
struct book{
   char title[50];
   char auther[50];
   int price;
};

 void display(struct book p)
 {
   printf("book title: %s\n",p.title);
   printf("book auther: %s\n",p.auther);
   printf("book price: %d\n",p.price);
   return ;
 }

int main()
{  int n,i;
    printf("enter the number of books: ");
    scanf("%d",&n);
    struct book p1={"dsa","mhadevi verma",550};
    struct book p2={"math","s chand",500};
    
    display(p1);
    display(p2);
    return 0;
}