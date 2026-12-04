#include<stdio.h>
void num(int a, int b)
{
  int tamp=0;
  tamp=a;
  a=b;
  b=tamp;
  printf("%d %d",a,b);
  return;	
}

int main()
{
	int a,b;
	printf("Enter two number = \n");
	scanf("%d %d",&a,&b);
	num(a,b);
	
}
