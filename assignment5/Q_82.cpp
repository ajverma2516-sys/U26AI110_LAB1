#include<stdio.h>
int main()
{ 
	char str[50];
	printf("Enter thr Words\n");
	gets(str);
	int i=0,count=0;
   while(str[i]!='\0')
   {
   	count++;
   	i++;
   }
   printf("%d",count);
   
}
