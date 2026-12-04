#include<stdio.h>
int main ()
{  
	int arr[3][3];
	int max=0, min=0;
	printf("enter 3X3 matrix array  elements = \n");
	for(int i=0;i<3;i++)
	{ 
	    for(int j=0;j<3;j++)
	    {
		scanf("%d",&arr[i][j]);
     	}
	}
	max=arr[0][0];
	min=arr[0][0];
		for(int i=0;i<3;i++)
	{ 
	    for(int j=0;j<3;j++)
	    {
	    	if(max<arr[i][j])
	    	{
	    	 max=arr[i][j];	
			}
			if(arr[i][j]<min)
	    	{
	    	 min=arr[i][j];
			 	
			}
     	}
	}
	printf("Max value is = %d\n",max);
	printf("Min value is = %d",min);
	 
}
