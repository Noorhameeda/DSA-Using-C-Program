#include<stdio.h>
#include<stdlib.h>
struct student
{
	int rollno;
	char name[30];
	float avg;
};
int main()
{
struct student *s1;//pointer to structure
int n,i;
scanf("%d",&n);//reading number of student
s1=(struct student*)malloc(n*sizeof(struct student));//memory allocation
for(i=0;i<n;i++)
{
	printf("enter rollno,name and average marks:\n");
	scanf("%d %s %f",&(s1+i)->rollno,&(s1+i)->name,&(s1+i)->avg);
}
printf("rollno  name\t average:\n");
for(i=0;i<n;i++)
{
	printf("%d\t%s\t%f\n",(s1+i)->rollno,(s1+i)->name,(s1+i)->avg);
}
return 0;
}
