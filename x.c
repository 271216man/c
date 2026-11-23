#include<stdio.h>
#include<math.h>
int main()
{
	int i=0;
	double x,s=0,f=1.0,t=1;
	printf("请输入x的值:\n");
	scanf("%lf",&x);
		while(fabs(t)>=1e-6)
		{
			s+=t;
			i++;
			f=f*i;
			t=pow(x,i)/f;
		}
	printf("x的i次方/i的阶乘为%lf",s);
	return 0;
}
