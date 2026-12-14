#include<stdio.h>
#include<string.h>
int main()
{
	char str1[20],str2[20];
	int x;
	printf("enter str1: \n");
	gets(str1);
	printf("enter str2: \n");
	gets(str2);
	x=strcmp(str1,str2);
	printf("%d \n",x);
	return 0;
}
