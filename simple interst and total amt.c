#include<stdio.h>
int main()
{
	float p,t,r,si,ta;
	printf("enter pricipal amt,time,rate of interst:");
	scanf("%f,%f,%f",&p,&t,&r);
	si=(p*t*r)/100;
	ta=si+p;
	printf("simple interst is: %.2f\n",si);
	printf("total amount is: %.2f",ta);
	return 0;
	
}
