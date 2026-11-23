#include<stdio.h>
int main()
{
	int i=0;
	double x=1020;
	do
	{
		x=x/2.0-2;
		i++;
	}
	while(x>0);
	printf("%d天后能卖完",i);
	return 0;
}
