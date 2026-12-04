#include<stdio.h>
int palidrome(int n)
{  int sum=0,q=0;
	while(n>0)
	{
	 q=n%10;
	 sum=sum*10+q;
	 n=n/10;	
	}
	return sum;
}

int main()
{
  int n,a;
  printf("Enter a number ");
  scanf("%d",&n);
  a=n;
  int b=palidrome(n);
  if(a==b)
  {
  	printf("This is palidrome");
  	
  }	
  else
  {
  	printf("This is not palidrome");
  }
}
