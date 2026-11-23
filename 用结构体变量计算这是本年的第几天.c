#include<stdio.h>
struct date
{
	int year,month,day;
}compute;
int main()
{
	int i,j,days[13]={0,31,28,31,30,31,30,31,31,30,31,30,31},sum=0;
	printf("Please input year,month,day:\n");
	scanf("%d%d%d",&compute.year,&compute.month,&compute.day);
	if((compute.year%4==0&&compute.year%100!=0)||(compute.year%400==0))
	days[2]=29;
	for(i=1;i<compute.month;i++)
	{
		sum+=days[i];
	}
	sum+=compute.day;
	printf("这是第%d天\n",sum);
	return 0;
}

