#include<stdio.h>
struct book 
{
	char name[20];
	int num;
	float price;
};

void readbook(struct book *a)
{
	printf("Enter book name \n");
	gets(a->name);
	printf("Enter book number \n");
	scanf("%d",&a->num);
	printf("Enter book price \n");
	scanf("%f",&a->price);
	printf(" this is book name %s \n",a->name);
	printf(" this is book number %d\n",a->num);
	printf(" this is book price %.2f\n",a->price);
}
int main()
{
	struct book a;
	readbook(&a);
}
