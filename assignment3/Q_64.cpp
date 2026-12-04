#include<stdio.h>
int main ()
{  
	int arr[3][3];
	printf("enter first 3x3 matrix array  elements = \n");
	for(int i=0;i<3;i++)
	{ 
	    for(int j=0;j<3;j++)
	    {
		scanf("%d",&arr[i][j]);
     	}
	}
		int arr2[3][3];
	printf("enter second 3x3 matrix array  elements = \n");
	for(int i=0;i<3;i++)
	{ 
	    for(int j=0;j<3;j++)
	    {
		scanf("%d",&arr2[i][j]);
     	}
	}
	   int arr3[3][3];
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			arr3[i][j] = arr[i][j]+arr2[i][j];
		}
	}
	printf("Third matrix is \n");
	for(int i=0;i<3;i++)
	{ 
	    for(int j=0;j<3;j++)
	    {
	    	printf("%d ",arr3[i][j]);
     	}
     	printf("\n");
	}
}
