#include<stdio.h>
int main()
{
	int i,j,n,l;
	
	printf("enter number= ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{ 
		for(j=n-1-i;j>=0;j--)
		{
			
			printf(" ");
			
		}
		for(l=1;l<=i;l++)
		{
			printf("%d",l);
		}
	
		printf("\n");
	}
	
	
}
