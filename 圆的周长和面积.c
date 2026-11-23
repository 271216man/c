#include<stdio.h>
#define PI 3.1415926535
int main()
{
	double r,c,s;
	printf("Enter circle's r:");
	scanf("%lf",&r);
	c=2*PI*r;
	s=PI*r*r;
	printf("圆的周长是%.2lf,圆的面积是%.2lf",c,s);
	return 0;
}
