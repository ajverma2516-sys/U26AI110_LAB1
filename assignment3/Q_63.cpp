#include<stdio.h>
int main ()
{  
	int arr[3][3];
	printf("enter 3X3 matrix array  elements = \n");
	for(int i=0;i<3;i++)
	{ 
	    for(int j=0;j<3;j++)
	    {
		scanf("%d",&arr[i][j]);
     	}
	}
	 int arr2[3][3];
	 int tamp=0;
	for(int i=0;i<3;i++)
	{    
	    for(int j=0;j<3;j++)
	    { 
	      tamp = arr[i][j];
	      arr[i][j]=arr[j][i];
	      arr[j][i]=tamp;
	       
     	
     }
 	}
 	
	for(int i=0;i<3;i++)
	{    
	    for(int j=0;j<3;j++)
	    {     
     	printf("%d ",arr[i][j]);
     }
     printf("\n");
 	}
 
	
	
	
}
