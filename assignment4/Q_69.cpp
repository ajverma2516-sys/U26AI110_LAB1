#include<stdio.h>
void num(int n)
{
	if(n%2==0)
	{
		printf("This is even");
	}
	else
	{
		printf("This is odd");
	}
}
int main()
{
   int n;
   printf("Enter a number ");
   scanf("%d",&n);
   num(n);	
}
