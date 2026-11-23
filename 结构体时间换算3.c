#include<stdio.h>
struct date
{
	int h,m,s;
}time;
int main()
{
	int i=0,j;
	printf("Please input hour,minute,second:\n");
	scanf("%d%d%d",&time.h,&time.m,&time.s);
	printf("Please input second again:\n");
	scanf("%d",&j);
	time.s+=j;
	if(time.s>=60)
	{
		i=time.s/60,time.s%=60;
	}
	time.m+=i;
	if(time.m>=60)
	{
		i=time.m/60,time.m%=60;
	}
	time.h+=i;
	if(time.h>=24)
	{
		time.h%=24;
	}
	printf("%d:%d:%d\n",time.h,time.m,time.s);
	return 0;
}
