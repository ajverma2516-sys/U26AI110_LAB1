#include<stdio.h>
int main()
{
	float s,a=0,b=0,c=0,d=0,e=0,f=0;
	printf("Enter the sales = ");
	scanf("%f",&s);
	if(s<=500)
	{
		a=0.05*s;
		printf("this is commission = %.2f",a);
	}
	else if(500<s && s<=2000)
	{
		b=s-500;
		c=b*0.1+35;
		printf("this is commission = %.2f",c);
	}
	else if(2000<s && s<=5000)
	{
		d=s-2000;
		e=d*0.12+185;
		printf("this is commission = %.2f",e);
	}
	else if(s>5000){
	 f=s*0.125;
	 printf("this is commission = %.2f",f);
    }
    else 
    {
    	printf("not");
	}
	}
	

