#include<stdio.h>
int main()
{
	int n=0,sum=0;
	while(n>=0)
	{
		sum= sum+n;
		printf("enter number = ");
		scanf("%d",&n);
	}
	
     printf("sum of number = %d",sum);
	
}
