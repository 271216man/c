#include<stdio.h>
#include<math.h>
double a(double m,double n)
{
	double t=m-n;
 return fabs(t);
}
int main()
{
	double t,m,n;
	printf("请输入m，n的值:\n");
	scanf("%lf%lf",&m,&n);
	printf("两束差值的绝对值为:%lf",a(m,n));
	return 0;
}

