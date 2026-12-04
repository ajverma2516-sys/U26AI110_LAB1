#include<stdio.h>
int main()
{
	int n,i,b=0;
	printf("enter the number = ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		{
			b++;
		}
	
	}
	
	
	if(b==2)
	{
		printf("this is prime");
		
	}
	else if(n==1)
	{
		printf("this is not prime and not composite");
	}
	else
	{
		printf("this is composite");
	}
	
	
	
}
