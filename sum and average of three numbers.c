#include<stdio.h>
int main()
{
	int a,b,c,sum,avg;
	printf("enter three integers:");
	scanf("%d,%d,%d",&a,&b,&c);
	sum=a+b+c;
	avg=(a+b+c)/3;
	printf("sum of three numbers = %d\n",sum);
	printf("average of three numbers = %d",avg);
	return 0;
	
}


