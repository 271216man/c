#include<stdio.h>
#include<math.h>
int main()
{
	double x1,x2,x3,y1,y2,y3,area,a,b,c,C,p;
	printf("输入x1,x2,x3,,y1,y2,y3的坐标:\n");
	scanf("%lf%lf%lf%lf%lf%lf",&x1,&x2,&x3,&y1,&y2,&y3);
	a=sqrt(pow(x1-x2,2)+pow(y1-y2,2)),b=sqrt(pow(x1-x3,2)+pow(y1-y3,2)),c=sqrt(pow(x2-x3,2)+pow(y2-y3,2));
	if((a+b>c)&&(a+c>b)&&(b+c>a))
	{
		C=a+b+c;p=(a+b+c)/2;
		area=0.5*sqrt(fabs(p*(p-a)*(a-b)*(p-c)));
		printf("周长为%lf,面积为%lf\n",C,area);
	}
	else
	{
		printf("Impossible");
	}
	return 0;
	
}
