#include<stdio.h>
struct Student
{
	int num;
	char name[20];
	double score;
	char grade;
}students[10];
void setgrade(int n)
{
	int i,j=0;
	for(i=0;i<n;i++)
	{
	printf("input or enter num or student ID:\n");
	scanf("%d",&students[i].num);
	printf("input name:\n");
	scanf("%s",students[i].name);
	printf("input score(0-100):\n");
	scanf("%lf",&students[i].score);
	if(students[i].score>=90&&students[i].score<=100)
	students[i].grade='A';
	else if(students[i].score>=80)//不用写&&，因为有精度限制 
	students[i].grade='B';
	else if(students[i].score>=60)
	students[i].grade='C';
	else if(students[i].score>=0&&students[i].score<60)
	students[i].grade='D';
	if(students[i].grade=='D')
	j++;
    }
    printf("The number of failing students or number of failed student is:%d\n",j);
	for(i=0;i<n;i++)
	{
		printf("num:%d\t",students[i].num);
		printf("name:%s\t",students[i].name);
		printf("score:%lf\t",students[i].score);
		printf("grade:%c\t",students[i].grade);
		printf("\n");
	}
}
int main()
{
	setgrade(10);
	return 0;
}
