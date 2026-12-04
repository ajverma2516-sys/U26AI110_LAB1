#include<stdio.h>
int main()
{
	int n,i,max=0,smax=0;
	
	printf("how many wnat elements = ");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++)
	{   printf("enter elements %d = ",i+1);
		scanf("%d",&arr[i]);
	}
	max=arr[0];
	smax=arr[0];
	for(i=1;i<n;i++)
	{
		if(max<arr[i])
		{   smax=max;
			max=arr[i];
			
		}
		else if(arr[i] > smax && arr[i] != max)
		 {
            smax = arr[i];
		}
		
	}
	printf("this is max = %d\n",max);
	printf("this is secondmax = %d",smax);
	
	
}
