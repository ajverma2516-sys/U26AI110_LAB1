#include<stdio.h>
int main()
{
	float n;
	printf("Enter Units = ");
	scanf("%f",&n);
	if(n<=200)
	{   
		printf("Paid Amount = %.2f",0.50*n);
	}
	else if(n>200 && n<=400)
	 {  
	 	printf("Paid Amount = %.2f",(n-200)*0.65+100);
	 }
	 
	else if(n>400 && n<=600)
	 { 
	 	printf("Paid Amount = %.2f",(n-400)*0.80+230);
	 } 	else if(n>600)
     {   
	 	printf("Paid Amount = %.2f",(n-600)*1.25+425);
	 }
	 else
	 {
	 	printf("Not");
	 } 
	 
}
