#include<stdio.h>
int main()
{
	int year;
	printf("Enter a year\n");
	scanf("%d",&year);
	if((year%4==0&&year%100!=0)||year%400==0)
	{
		printf("%d is a Leap year\n",year);
	}
	else
	{
		printf("Not a Leap year");
	}
	return 0;
}
