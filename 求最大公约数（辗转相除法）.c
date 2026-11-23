#include<stdio.h>
int main()
{
	int a,b,t,r;
	printf("输入两个整数:\n");
	scanf("%d%d",&a,&b);
	if(a>b)
	{
		t=a;a=b;b=t;
	}
	do
	{
		r=b%a;
		b=a;
		a=r;
	}
	while(r!=0);
	{
		printf("最大公约数为%d",b);
	}
	return 0;
}
