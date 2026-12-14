#include<stdio.h>
void swap(int x,int y)
{
	int temp = x;
	x=y;
	y=temp;
	printf("inside swap function: x= %d, y= %d\n",x,y);
	
}
int main()
{

  int a=10,b=20;
  printf("before swapping in main: a= %d,b= %d\n",a,b);
  swap(a,b);
  printf("after swappnig in main function a= %d, b= %d\n",a,b);
  return 0;
}
  

