#include<stdio.h>
int main()
{
	int a[100],n,i,largest,smallest;
	printf("enter the number of elements:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		
	}
	largest=a[0];
	for(i=0;i<n;i++)
	{
		if (a[i]>largest)
		largest=a[i];
	}
	smallest=a[0];
    for(i=0;i<n;i++)
    {
    	if(a[i]<smallest)
    	smallest=a[i];
	}
	printf("largest number is %d\n",largest);
	printf("smallest number is %d",smallest);
	return 0;
}
