#include<stdio.h>
#include<math.h>
int main()
{
	printf("输入一个数");
	double x,y;
	scanf("%lf",&x);
	y=1+sin(x);
	printf("%.2lf",y);
	return 0;
}
