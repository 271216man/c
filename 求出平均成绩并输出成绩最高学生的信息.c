#include<stdio.h>
struct information
{
	int num;
	char name[20];
	double physical,math,english,sum;
}student[5];
int main()
{
	int i,j,max;
	double average=0;
	for(i=0;i<5;i++)
	{
	printf("input num:\n");
	scanf("%d",&student[i].num);
	printf("input name:\n");
	scanf("%s",student[i].name);
	printf("input physical,math,english score:\n");
	scanf("%lf%lf%lf",&student[i].physical,&student[i].math,&student[i].english);
	student[i].sum=student[i].physical+student[i].math+student[i].english;
    }
    max=0;
    for(i=0;i<5;i++)
    {
    	average+=student[i].sum;
    	if(student[i].sum>student[max].sum)
    	max=i;
	}
	printf("The average grade is%lf\n The highest grade student is%d,%s,%lf",average/5,student[max].num,
	student[max].name,student[max].sum);
	return 0;
}
