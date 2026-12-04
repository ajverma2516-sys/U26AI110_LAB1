#include<stdio.h>
int main()
{   int n;
    printf("Enter sizeof array = ");
    scanf("%d",&n);
	int arr[n];
	printf("Enter elemrnts = \n");
	for(int i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	int a,flag=0;
	printf("Enter search element = ");
	scanf("%d",&a);
	for(int i=0;i<n;i++)
	{
		if(arr[i]==a)
		{
			flag++;
			break;
		}
	} 
	if(flag==1)
	{
    printf("This element is present ");	 
}
 else 
 {
 	printf("This element is not present ");	 
 }
}
