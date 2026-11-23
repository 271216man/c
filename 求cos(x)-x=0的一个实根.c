#include<stdio.h>
#include<math.h>
int main()
{
	double x0,x1;
	x1=0.0;
	do
	{
		x0=x1;
		x1=cos(x0);
	}
	while(fabs(x0-x1)>1e-6);
	printf("所求的值为%lf",x1);
	return 0;
}
