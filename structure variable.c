#include<stdio.h>
struct student
{
	int rollno;
	char name[30];
	float avg;
}s1,s2;
int main()
{
	struct student s3={101,"raju",78.8};
	s2=s3;
	printf("\nenter rollno,name and avg:\n");
	scanf("%d",&s1.rollno);
	scanf("%s",&s1.name);
	scanf("%f",&s1.avg);
	printf("%d\t%s\t%f\n",s1.rollno,s1.name,s1.avg);
	printf("%d\t%s\t%f\n",s3.rollno,s3.name,s3.avg);
	return 0;
}
