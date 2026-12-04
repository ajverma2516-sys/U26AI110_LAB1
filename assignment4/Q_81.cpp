#include<stdio.h>
struct st
{
	int rollno;
	
	char name[15];
	int  marks;
};

int main()
{
	struct st student[3];
	
	for(int i=0;i<3;i++)
	{  
		printf("enter the %d name of  student\n",i+1);
		gets(student[i].name);
		printf("enter the %d  rollno of student \n",i+1);
		scanf("%d",&student[i].rollno);
		printf("enter the %d  marks of student \n",i+1);
		scanf("%d",&student[i].marks);
		getchar();
	}
		for(int i=0;i<3;i++)
	{
		if(student[i].marks>=500)
		{
		 printf("this is name %s\n",student[i].name);
		
		printf("thid %d   rollno of student   %d\n",i+1,student[i].rollno);
		printf("this the %d  of student marks %d\n",i+1,student[i].marks);
		
		
		}
	}
 
}
