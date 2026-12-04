#include<stdio.h>
int fact(int n)
{   int a=1;
	for(int i=1;i<=n;i++)
    {
     a=a*i;	
	}
	return a;
}

int main ()
{
	int n,r,d=0;
	printf("Enter n number  = ");
	scanf("%d",&n);
	printf("Enter r number  = ");
	scanf("%d",&r);
	int a=fact(n);
	int b=fact(n-r);
	int c=fact(r);
	d= a/(b*c);
	printf("Factoral =  %d",d);
	
}
