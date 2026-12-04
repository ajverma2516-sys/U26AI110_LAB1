#include<stdio.h>
int main ()
{    int i,j,n;
	float a,b,c=0;
	printf("enter the number= ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{    a=1;
		for(j=1;j<=i;j++)
		{
		a=a*j;
		}
		b=i/a;
		c=c+b;
	
		
	}
	
			printf("this is answer= %.2f",c);

}  
