#include<stdio.h>
#include<string.h>
int main()
{
char str1[20],str2[20],cop[20];
int a,b;
printf("Enter first string = ");
gets(str1);
printf("Enter second string = ");
gets(str2);
a= strlen(str1);
printf(" first Length is = %d\n",a);
strcpy(cop,str1);
printf("copy string is = %s\n",cop);
b= strcmp(str1,str2);
if(b==0)
{
  printf("First and second string is same \n");
}
else
{
	printf("first and second string is not same \n");
}
strcat(str1,str2);
printf("Concatinate string = %s\n",str1);
strrev(cop);
printf("Revetse string = %s",cop);




}
