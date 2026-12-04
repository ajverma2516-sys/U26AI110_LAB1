#include<stdio.h>
int main()
{
	char ch[20];
	char st[20];
	printf("Enter the Words\n");
	gets(ch);
	int i=0;
	while(ch[i]!='\0')
	{
	  st[i]=ch[i];
	  i++;	
    }
     st[i]='\0';
	printf(" First string = %s\n",ch);
	printf(" coyp string = %s",st);
}
