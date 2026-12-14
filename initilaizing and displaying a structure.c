#include<stdio.h>
struct student
{
	int rno;
	char name[20];
	float marks;
	
}s1={1,"ram",90.5};
struct student s2={2,"sita",87.9
};
int main()
{
	struct student s3={3,"pranathi",76.8
	};
	printf("s1 details:\n");
	printf("%d %s %.2f\n",s1.rno,s1.name,s1.marks);
	printf("s2 details:\n");
	printf("%d %s %.2f\n",s2.rno,s2.name,s2.marks);
	printf("s3 details:\n");
	printf("%d %s %.2f\n",s3.rno,s3.name,s3.marks);
	return 0;
}
