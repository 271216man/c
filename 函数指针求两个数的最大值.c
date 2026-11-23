#include<stdio.h>
double max(double m,double n)
{
	return (m>n?m:n);
}
int main()
{
	double m,n;
	printf("Please input m,n:\n");
	scanf("%lf%lf",&m,&n);
	double (*p)(double,double);
	p=max;
	printf("%4lf\n",(*p)(m,n));
	return 0;
}
