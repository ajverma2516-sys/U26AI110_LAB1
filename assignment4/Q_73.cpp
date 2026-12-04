#include<stdio.h>
void num(int n)
{
  int a=0,b=1,c=0;
  while(n>0)
  {
    printf("%d ",a);
	a=b+c;
	b=c;
	c=a;
	n--;
		
  }
  printf("\n");
  
  return;	
}

int main()
{
	int arr[]={5,10,15};
	
	for(int i=0;i<3;i++)
	{
		num(arr[i]);
	}
	
	
}
