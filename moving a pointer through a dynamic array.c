#include<stdio.h>
#include<stdlib.h>
int main()
{
	int i,*p;
	p=(int *)malloc(5 * sizeof(int));
	printf("enter five numbers:\n");
	if (p == NULL)

		printf("memory does not allocated\n");
	
	else
	{
		for(i=0;i<5;i++)
	scanf("%d",p+i);
	for(i=0;i<5;i++)
	printf("%d\n",*(p+i));
	}
	
	return 0;
}
