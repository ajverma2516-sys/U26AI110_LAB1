#include<stdio.h>
int main()
{
int n,i,sum=0;
printf("how many elements do you want ");
scanf("%d",&n);
int arr[n];
for(i=0;i<n;i++)
{
printf("enter elements %d = ",i+1);
scanf("%d",&arr[i]);
}
for ( i = 0; i < n; i++)
{ 
 sum=sum+arr[i];

}

printf("Sum = %d ",sum);


}

