#include<stdio.h>
int main ()
{
	int n,flag=0,i;
	printf("enter num ");
	scanf("%d",&n);
	for(i=2;i<n;i++)
	{
		if(n%i==0)
		{
			flag=1;
			break;
			
		}
		
	}
	if(flag==0)
	{printf(" this is prime num  %d",n);
	}
	else{
		printf("this in not prime num  %",n);
	}
}
