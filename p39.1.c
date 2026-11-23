#include<stdio.h>
int main()
{
	int a,b,c,d,sum;
	double averager;
	printf("输入四个整数 a,b,c,d\n");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	sum=a+b+c+d;
	averager=(a+b+c+d)*1.0/4;
	printf("整数的和=%d,平均值=%f",sum,averager);
	return 0;
}
