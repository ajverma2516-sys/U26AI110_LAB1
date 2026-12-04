#include<stdio.h>
int main ()
{
	int n,sum=0,q,tn;
	printf("enter number = ");
	scanf("%d",&n);
	
	
	
	do{
		q=n%10;
		sum=sum*10+q;
		n=n/10;      
				
	}while(n>0);
	printf("revrese=  %d",sum);
	
}
