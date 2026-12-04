#include<stdio.h>
#include<math.h>
int arm(int n)
{
  int count=0,q=0,sum=0;
  int tamp=n;
   while(n>0)
   {
   	n=n/10;
   	count++;
   }
   
	while(tamp>0)
	{
		q=tamp%10;
		sum=sum+pow(q,count);
		tamp=tamp/10;
	}	
	return sum;
}
int main()
{
	int n;
	printf("Enter number = ");
	scanf("%d",&n);
	int c=n;
    int b = arm(n);
    
	if(b==c)
	{
		printf("This is Armstrong");
	}
	else
	{
			printf("This is not Armstrong");
	}
	
}
