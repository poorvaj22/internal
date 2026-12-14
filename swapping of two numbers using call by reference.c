#include<stdio.h>
void swap(int *x, int *y);
int main()
{
	int a,b;
	printf("enter a,b values: \n");
	scanf("%d,%d",&a,&b);
	printf("before swapping of numbers in main is\n");
	printf("a= %d,b=%d\n",a,b);
	swap(&a,&b);
	printf("after swapping numbers are:\n");
	printf("a=%d,b=%d\n",a,b);
	return 0;
}
void swap(int *x,int *y)
{
	int temp;
	temp=*x;
	*x=*y;
	*y=temp;
	printf("inside swap function:\n");
	printf("x = %d, y = %d\n",*x,*y);
}

