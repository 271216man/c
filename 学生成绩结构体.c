#include<stdio.h>
struct student
{
	int number;
	char name[20];
	int physical;
	int math;
	int English;
	int sum;
}s,max;
int main()
{
	int i,n;
	printf("Please input n:\n");
	scanf("%d",&n);
	printf("Please input number,name,physical,math,English:\n");
	for(i=1;i<=n;i++)
	{
	scanf("%d%s%d%d%d",&s.number,s.name,&s.physical,&s.math,&s.English);
	s.sum=s.physical+s.math+s.English;
	if(i==1)
	max=s;
	if(max.sum<s.sum)
	max=s;
    }
    printf("number:%d,name:%s,sum:%d",max.number,max.name,max.sum);
    return 0;
}
