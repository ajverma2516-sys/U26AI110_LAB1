#include<stdio.h>
int main()
{
	int n,a=1,b=0,f=0;
	printf("enter number = ");
	scanf("%d",&n);
	while(n>0)
	{
		printf("%d,",f);
		f=a+b;
		a=b;
		b=f;
		
		n--;
	}
	
}
