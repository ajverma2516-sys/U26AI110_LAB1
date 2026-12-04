#include<stdio.h>
int main(){
int n,i,p=0,neg=0,z=0;
printf("how many elements do you want ");
scanf("%d",&n);
int arr[100];
for(i=0;i<n;i++)
{
printf("enter elements %d = ",i+1);
scanf("%d",&arr[i]);
}
for ( i = 0; i < n; i++)
{ 
if(arr[i]>0)
{
  p++;
}
  else if(arr[i]<0)
  {
  	neg++;
   }	

 else
 {
 	z++;
 }

}

printf("this is postive   number = %d\n ",p);
printf("this is  negative = %d \n",neg);
printf("this is  zero = %d ",z);

    
}

