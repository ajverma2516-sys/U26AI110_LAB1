#include<stdio.h>
int main()
{    int i,sum=0;
	int arr[10];
	int arr2[10];
	for(i=0;i<10;i++)
	{
		printf("enter arr elements %d =",i+1);
		scanf("%d",&arr[i]);
	}
	for(i=0;i<10;i++)
	{
		printf("enter arr2 elements %d = ",i+1);
		scanf("%d",&arr2[i]);
	}
	for(i=0;i<10;i++)
	{
		sum=sum+arr[i]+arr2[i];
		
	}
	printf("this is sum = %d",sum);
	
	
	
	
}
