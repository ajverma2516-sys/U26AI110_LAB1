#include<stdio.h>
int num(int a)
{
    for(int i=2;i<=a/2;i++)
    {
    	if(a%i==0)
    	{
    		return 1;
		}
		 
	}
   return 0;
}

int main()
{
	int n;
	printf("Enter  number = \n");
	scanf("%d",&n);
    int b=num(n);
    if(b==1)
    {
    	printf("This is not  prime number ");
	}
	else
	{
		printf("This is  prime  number ");
	}
	
}
