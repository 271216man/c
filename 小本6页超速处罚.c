#include<stdio.h>
int main()
{
	double speed,speedlimit;
	printf("Enter speed,speedlimit:\n");
	scanf("%lf%lf",&speed,&speedlimit);
	if(speed<speedlimit*1.1)
	{
		printf("Í¨¹ı");
	}
	else if(speedlimit*1.1<=speed&&speed<speedlimit*1.5)
	{
		printf("-200");
	}
	else if(speed>=speedlimit*1.5)
	{
	printf("µõÏú¼İÕÕ");
	}
	return 0;
}
