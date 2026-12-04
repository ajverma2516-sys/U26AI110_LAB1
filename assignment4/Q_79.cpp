#include<stdio.h>
char character(char ch)
{
	if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
	{
		printf("This is Vowel");
	}
	else
	{
		printf("This is Character");
	}
}
int main ()
{
	char ch;
	printf("Enter a character = ");
	scanf("%c",&ch);
	character(ch);
}
