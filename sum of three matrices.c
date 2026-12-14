#include<stdio.h>
int main()
{
	int a[10][10],b[10][10],d[10][10],i,j,r,c;
	printf("enter r and c values:");
	scanf("%d,%d",&r,&c);
	printf("enter elements of first matrix:\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
		}
		
	}
	printf("enter elements of second matrix\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&b[i][j]);
		}
		
	}
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			d[i][j]=a[i][j]+b[i][j];
		}
		
		
	}
	printf("sum matrix :\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d\t",d[i][j]);
		}
		printf("\n");
		
	}
	return 0;
}
