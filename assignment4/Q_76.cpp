#include<stdio.h>
int num(int n)
{   int arr[n],max=0;
    printf("enter element \n");
	for(int i=0;i<n;i++)
    {
      scanf("%d",&arr[i]);
	}
	 max=arr[0];
	for(int i=0;i<n;i++)
	{
		if(arr[i]>max)
		{
			max=arr[i];
		}
	}
	return max;
}

int main ()
{
	int n;
	printf("Enter  sizeof array  = ");
	scanf("%d",&n);
	int a=num(n);
	printf("Max number = %d",a);
	
}
