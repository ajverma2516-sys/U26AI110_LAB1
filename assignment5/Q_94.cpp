 #include<stdio.h>
int main()
{
	char str[100];
	printf("enter string = ");
	gets(str);
	int i=0,len=0,flag=1;
	while(str[i]!='\0')
	{
		len++;
		i++;
	}
	for(int i=0;i<len/2;i++)
	{
		if(str[i]!=str[len-1-i])
		{
			flag=0;
			break;
		}
	}
	if(flag)
	{
		printf("This is palindrome");
	}
	else
	{
				printf("This is not palindrome");

	}
}
