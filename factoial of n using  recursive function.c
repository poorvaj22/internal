#include<stdio.h>
int factorial(int n);
int main()
{
	int n,x;
	printf("enter n value:");
	scanf("%d",&n);
	x=factorial(n);
	
	printf("factorial value is %d",x);
	return 0;
}
int factorial(int n)
{
	if(n==0)
	
	return 1;
	else
	return(n*factorial(n-1));
}
