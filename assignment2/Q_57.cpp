#include<stdio.h>
int main()
{    int i,tamp=0;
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
		tamp=arr[i];
		arr[i]=arr2[i];
		arr2[i]=tamp;
		
	}
	printf("this is first arr = ");
	  for(i=0;i<10;i++)
	  {
	    printf(" %d",arr[i]);
	  }
	  printf("\nthis is second arr2 =  ");
	  for(i=0;i<10;i++)
	  {
	  	printf("%d ",arr2[i]);
	  }
	
	
	
	
}
