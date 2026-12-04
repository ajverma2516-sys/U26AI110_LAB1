#include<stdio.h>
struct book
{
	char name[50];
	float price;
	int id;
};
  struct book bok;
 void bookinfo()
 {  printf("Enter book id  number = ");
  	scanf("%d",&bok.id);
 	printf("Enter book name = ");
 	getchar();
 	gets(bok.name);
	printf("Enter book price = ");
 	scanf(" %f",&bok.price);
 	printf("This book id number = %d\n",bok.id);
 	printf("This is book name = %s\n",bok.name);
	
	 printf("This is  book price  = %.2f\n",bok.price);
 }
 
int main()
{
  bookinfo();	
}
