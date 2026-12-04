#include<stdio.h>
#include<math.h>
int main ()
{   int n,c=0,q,t,d,sum=0;
	printf("enter number= ");
	scanf("%d",&n);
	q=n;
	t=n;
	while(t!=0)
	{
		
		t=t/10;
		c++;
		
	}	

	t=q;
	while(t!=0)
	{
	d=t%10;
	sum = sum+pow(d,c);
	t=t/10;	
		
		
	}
	if(sum==q){
		printf("this is Armstrong number =  %d",sum);
	}
	else {
		printf("this is not Armstrong number ");
	}
	
	
	
	
}
