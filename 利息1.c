#include<stdio.h>
#include<math.h>
int main(void)
{
	double money,year,rate,sum;
	printf("Enter money\n,year\n,rate\n"); 
	scanf("%lf%lf%lf",&money,&year,&rate);
	sum=money*pow(1+rate,year);
	printf("sum=%.2f\n",sum);
	return 0;
}
