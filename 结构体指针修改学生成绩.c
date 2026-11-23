#include<stdio.h>
struct student
{
	int number;
	char name[20];
	double physical,math,english,sum;
	
}students[30];
int update_score(struct student *p,int n,int number,int course,double score)
{
	int i;
	for(i=0;i<n;i++)
	{
		if(p->number==number)
		break;
		p++;
	}
	if(i<n)
	{ 
	switch(course)
	{
		case 1:p->physical=score;break;
		case 2:p->math=score;break;
		case 3:p->english=score;break;
	}
	p->sum=p->physical+p->math+p->english;
	return i;
    }
	else
	return -1;
}
int main()
{
	int i,n,number,course;
	double score;
	printf("Please input n(0<n<=30):\n");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("input number:\n");
		scanf("%d",&students[i].number);
		printf("input name:\n");
		scanf("%s",students[i].name);
		printf("input physical,math,english:\n");
		scanf("%lf%lf%lf",&students[i].physical,&students[i].math,&students[i].english);
		students[i].sum=students[i].physical+students[i].math+students[i].english;
	}
	printf("input number:\n");
	scanf("%d",&number);
	printf("1.physical,2.math,3.english\n");
	printf("input course:\n");
	scanf("%d",&course);
	printf("input score:\n");
	scanf("%lf",&score);
	int pos=update_score(students,n,number,course,score);
	if(pos==-1)
	printf("Not Found!\n");
	else
	{
		printf("After update :\n");
		printf("number\t physical\t math\t english\n");
		printf("%d\t %lf\t %lf\t %lf\n",students[pos].number,students[pos].physical,
		students[pos].math,students[pos].english);
	}
	return 0;
}

