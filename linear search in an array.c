#include<stdio.h>
int main()
{
	int a[50],i,n,key,found=0;
	printf("enter number of elements:");
	scanf("%d",&n);
	for(i=0;i<n;i++)

		scanf("%d",&a[i]);
		printf("enter key value:");
		scanf("%d",&key);
		for(i=0;i<n;i++)
		{
			if(a[i]==key)
			{
				printf("element is found at position: %d",i);
				found=1;
				break;
			}
		}
		if(found==0)
		printf("element not found");
		return 0;
		
	
}
