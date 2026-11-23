#include<stdio.h>
#include<math.h>
double f(double x)
{
	return (cos(x)-x);
}
double df(double x)
{
	return (-sin(x)-1);
}
int main()
{
	int i;
	double next_x;
	double x=3.1415/4;
	for(i=1;i<100;i++)
	{
	double next_x=x-f(x)/df(x);	
	if(next_x<1e-3)
	break;
	x=next_x;
    }
	printf("%lf",x);
	return 0;
}

