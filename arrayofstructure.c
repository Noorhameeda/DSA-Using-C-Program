#include<stdio.h>
struct student
{
	int rollno;
	char name[30];
	float avg;
};
int main()
{
struct student std[100];
int n,i;
scanf("%d",&n);
for(i=0;i<n;i++)
{
	printf("enter rollno,name and avg:\n");
	scanf("%d %s %f",&std[i].rollno,&std[i].name,&std[i].avg);
}
printf("rollno  name\tavg:\n");
for(i=0;i<n;i++)
{
	printf("%d\t%s\t%f\n",std[i].rollno,std[i].name,std[i].avg);
}
return 0;
}
