#include<stdio.h>
int main ()
{    int n;
    printf("enter the sizeof array  = ");
    scanf("%d",&n);
	int arr[n];
	printf("enter elements = \n");
	for(int i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
		
	}
	 int arr2[n];
		for(int i=0;i<n;i++)
	{
		arr2[i]=arr[n-1-i];
	} 
	printf("Reverse array is  \n");
		for(int i=0;i<n;i++)
	{
		printf("%d  ",arr2[i]);
	}
	
}
