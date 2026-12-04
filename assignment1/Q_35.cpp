#include<stdio.h>
int main ()
{
	int n,sum=0,q,fsum=0;
	printf("enter number = ");
	scanf("%d",&n);
	
	do{
        q=n%10;
		sum = sum +q;
		n= n/10;
				
	}while(n>0);
	
	
	if(sum>9){
	
		while(sum>0)
		{
		  q=sum%10;
		  fsum = fsum +q;
		  sum= sum/10;	
		}
		printf("final sum =  %d",fsum);
	}
	else{
		printf("sum = %d",sum);
	}
		
}
