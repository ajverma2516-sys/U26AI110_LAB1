#include<stdio.h>
int main ()
{
	char str[50];
	printf("Enter a string = ");
	gets(str);
	int i=0,lower=0,upper=0,digit=0,other=0;
	while(str[i]!='\0')
	{
		if(str[i]>='a' && str[i]<='z')
		{
			lower++;
	    }
		 else if(str[i]>='A' && str[i]<='Z')
		 {
		 	upper++;
		 }
		 else if(str[i]>='0' && str[i]<='9')
		 {
		 	digit++;
		 }
		 else 
		 {
		 	other++;
		 }
		i++;
	}
	printf("lower case is = %d\n",lower);
	printf("Upper case is = %d\n",upper);
	printf("Digit is = %d\n",digit);
	printf("Special symbol is = %d\n",other);
}
