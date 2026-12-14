#include<stdio.h>
int main()
{
	int n,sum=0,i;
	printf("enter a positive integer:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	sum += i;
	printf("sum of the first %d natural numbers = %d\n",n,sum);	
	return 0;
}
