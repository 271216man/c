#include<stdio.h>
int main()
{
	int s;
	double time,pay;
	printf("Enter 里程s(s>=0),停车时间time:\n");
	scanf("%d%lf",&s,&time);
	if(s<=3)
	{
		pay=10+time/5.0;
	}
	else if(3<s&&s<=10)
	{
		pay=10+2*(s-3)+time/5.0;
	}
	else if(s>10)
	{
		pay=10+7*2+(s-10)*3+time/5.0;
	}
	printf("车费=%.0lf\n",pay);
	return 0;
}
