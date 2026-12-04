#include<stdio.h>
#include<string.h>
int main()
{
	char name[50][50],tamp[50];
	int n;
	printf("how many want name\n");
	scanf("%d",&n);
	for(int i=0;i<n;i++)
	{
		scanf("%s",name[i]);
	}
	for(int i=0;i<n-1;i++)
	{
	
	for(int j=0;j<n-1-i;j++)
	{
		if(strcmp(name[j],name[j+1])>0)
		{
			strcpy(tamp,name[j]);
			strcpy(name[j],name[j+1]);
			strcpy(name[j+1],tamp);


		}
	}
}
for(int i=0;i<n;i++)
{
	printf("%s  ",name[i]);
	
}
}
