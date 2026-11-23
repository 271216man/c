#include<stdio.h>
#include<stdio.h>
int main()
{
	int i=0;
	double s=0,f=1.0,t=1;
	printf("请输入x的值:\n");
	scanf("%d",&x);
	for(i=1;;i++)
	{
		while(fabs(1e-6))
		{
			s+=t;
			f=f*i;
			t=pow(x,i)/f;
		}
	}
	printf("x的i次方/i的阶乘为%lf",s);
	return 0;
}
