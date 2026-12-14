#include<stdio.h>
int main()
{
	int marks;
	char grade;
	printf("enter your marks:");
	scanf("%d",&marks);
	if(marks<0 || marks>100 )
	{
	printf("invalid marks.enter from (1-100)");	
	return 0;
	}
	else if(marks>90)
	{
		grade = 'O';
	}
	else if(marks>80)
	{
		grade = 'A';
	}
	else if(marks>70)
	{
		grade = 'B';
	}
	else if(marks>60)
	{
		grade = 'C';
	}
	else if(marks>50)
	{
		grade = 'D';
	}
	else if(marks>40)
	{
		grade = 'E';
	}
	else
	{
		grade ='F';
	}
	printf("grade: %c\n",grade);
	return 0;
}
