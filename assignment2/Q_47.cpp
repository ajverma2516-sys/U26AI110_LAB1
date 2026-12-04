#include<stdio.h>
int main ()
{
	int n,i,j,l,a=1;
	printf("enter the number ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n-i;j++)
		{
			printf(" ");
				
		}
		
		for(l=1;l<=a;l++)
		{
			printf("*");
			
			
		}
			a=a+2;
		printf("\n");
	}
	
	
}
