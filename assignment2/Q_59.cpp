#include<stdio.h>
int main()
{
	int n,i,j,tamp;
	printf("Enter number of required elements = ");
	scanf("%d",&n);
	int arr[100];
	for(i=0;i<n;i++)
	{
		printf("enter elements %d = ",i+1);
		scanf("%d",&arr[i]);
	}
	
	for(i=0;i<n-1;i++)
	{
	
	for(j=0;j<=n-2-i;j++){
	
	if(arr[j]>arr[j+1]){
	
	tamp=arr[j];
	arr[j]=arr[j+1];
	arr[j+1]=tamp;
}
}
}
printf("\n");
for(j=0;j<n;j++)
{
	printf("%d ",arr[j]);
	}	
}
	

