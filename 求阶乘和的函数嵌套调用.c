#include<stdio.h>
float fun(int x);
float accu(int x);
int main()
{
	int x;
	printf("输入所求阶乘和的未知数x:\n");
	scanf("%d",&x);
	printf("%f",accu(x));
	return 0;
}
float fun(int x)
{
	int i,f=1;
	for(i=1;i<=x;i++)
	{
		f=f*i;
	}
	return (f);
}
float accu(int x)
{
	int i;
	float sum=0;
	for(i=1;i<=x;i++)
	{
		sum=sum+fun(i);
	}
	return (sum);
}
