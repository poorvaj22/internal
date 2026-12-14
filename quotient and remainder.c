#include<stdio.h>
int main()
{
	int a,b,q,r;
	printf("enter two integers:");
	scanf("%d,%d",&a,&b);
	q=a/b;
	r=a%b;
	printf("quotient is = %d \nremainder is = %d",q,r);
	return 0;
}
