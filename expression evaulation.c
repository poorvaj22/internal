#include<stdio.h>
int main()
{
	float a,b;
	int op;
	printf("enter two numbers:");
	scanf("%f,%f",&a,&b);
	printf("\nselect an operator\n");
	printf("1. Addition (+)\n");
	printf("2. Subtraction (-)\n");
		printf("3. Multiplication (*)\n");
			printf("4. Division (/)\n");
			printf("enter your choice (1-4)\n");
			scanf("%d",&op);
			switch (op)
			{
				case 1:
					printf("Result: %.2f",a+b);
					break;
					case 2:
						printf("result is: %.2f",a-b);
						break;
						case 3:
							printf("Result is: %.2f",a*b);
							break;
							case 4:
								if(b!=0)
							
								printf("Result is: %.2f",a/b);
								else
								printf("error cannot divide by zero\n");
								break;
								default:
									printf("Invalid choice. please select 1 to 4\n");
									
								
			}
			return 0;
	
	
	
	
}

