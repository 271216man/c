#include<stdio.h>
#include<math.h>
#define C(a,b,c) (a+b+c)
double nb(double a,double b,double c)
{
	if((a+b>c)&&(a+c>b)&&(b+c>a))
	return 0;
	else
	return 1;
}
int main()
{
	double a,b,c,t,s,d;
	printf("请输入三角形三边长abc:\n");
	scanf("%lf%lf%lf",&a,&b,&c);
	if(nb(a,b,c)==0)
	{
		t=(a+b+c)/2;
		s=sqrt(t*(t-a)*(t-b)*(t-c));
	    d=C(a,b,c);
		printf("三角形的面积为%lf,周长为%lf",s,d);	
	}
	else
	printf("未构成三角形");
	return 0;
}
