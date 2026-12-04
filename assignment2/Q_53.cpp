#include<stdio.h>
int main(){
int n,i,even=0,odd=0;
printf("how many elements do you want ");
scanf("%d",&n);
int arr[n];
for(i=0;i<n;i++)
{
printf("enter %d elements",i+1);
scanf("%d",&arr[i]);
}
for ( i = 0; i < n; i++)
{
    if(arr[i]%2==0)
    even++;
    else{odd++;
}
}
printf("this is even number = %d\n ",even);
printf("this is odd number = %d ",odd);

    
}

