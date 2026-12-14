#include<stdio.h>
int main()
{
	int empid;
	char name[20];
	float salary;
	printf("enter employee id,name,salary:");
	scanf("%d,%19[^,],%f",&empid,name,&salary);
	printf("employee id = %d \nname = %s \nsalary = %.2f\n",empid,name,salary);
	return 0;
	
}
