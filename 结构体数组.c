#include<stdio.h>
#define MaxSize 30
struct student
{
	int num;
	char name[20];
	double physical,math,english,sum;
}students[MaxSize];
int count=0;
void new_student(struct student students[]);
void search_student(struct student students[],int num);
void output_student(struct student students[]);
int main()
{
	int choice,num;
	do
	{
		printf("choice : 1:new 2:search 3:output 0:exit\n");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:new_student(students);break;
			case 2:printf("Please input the student's number:\n");
			scanf("%d",&num);
			search_student(students,num);break;
			case 3:output_student(students);break;
			case 0:break;
		}
    }while(choice!=0);
		printf("END!\n");
		return 0;
}
void new_student(struct student students[])
{
	struct student s;
	if(count==MaxSize)
	{
		printf("The array is full!\n");
	return ;
    }
    printf("Input the student's num :\n");
    scanf("%d",&s.num);
    printf("Input the student's name:\n");
    scanf("%s",s.name);
    printf("Input the student's physical,math,english score:\n");
    scanf("%lf%lf%lf",&s.physical,&s.math,&s.english);
    s.sum=s.physical+s.math+s.english;
    students[count]=s;
    count++;
}
void search_student(struct student students[],int num)
{
	int i,flag=0;
	if(count==0)
	{
		printf("count of students is zero!\n");
		return;
	}
	for(i=0;i<count;i++)
	{
		if(students[i].num==num)
		{
			flag=1;break;
		}
	}
		if(flag)
		{
			printf("num:%d\n",students[i].num);
			printf("name:%s\n",students[i].name);
			printf("physical:%lf,math:%lf,english:%lf\n",students[i].physical,students[i].math,students[i].english);
			printf("sum :%lf\n",students[i].sum);
		}
		else
		printf("Not Found!\n");
}
	void output_student(struct student students[])
	{
		int i;
		if(count==0)
		{
			printf("count of student is zero!\n");
			return;
		}
		printf("num\t name\t physical\t math\t english\t sum\n");
		for(i=0;i<count;i++)
		{
			printf("%d\t",students[i].num);
			printf("%s\t",students[i].name);
			printf("%lf\t %lf\t %lf\t",students[i].physical,students[i].math,students[i].english);
			printf("%lf\t",students[i].sum);
		}
	}
