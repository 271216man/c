#include<stdio.h>
struct date
{
	int year,month,day;
}
struct student
{
	int number;
	char name[20];
	int physical;
	int math;
	int English;
	int sum;
	struct date birthday;
}s,max;
int main()
{
	int i,n;
	printf("Please input n:\n");
	scanf("%d",&n);
	printf("Please input number,name,physical,math,English,year,month,day:\n");
	for(i=1;i<=n;i++)
	{
	scanf("%d%s%d%d%d%d%d%d",&s.number,s.name,&s.physical,&s.math,&s.English,&birthday.year,&birthday.month,&birthday.day);
	s.sum=s.physical+s.math+s.English;
	if(i==1)
	max=s;
	if(max.sum<s.sum)
	max=s;
    }
    struct student s1;
    printf("number:%d,name:%s,sum:%d",max.number,max.name,max.sum);
    printf("birthday:%d-%d-%d",max.birthday.year,max.birthday.month,max.birthday.day);
    return 0;
}
