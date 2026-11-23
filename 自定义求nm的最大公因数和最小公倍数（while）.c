#include<stdio.h>
int a(int m,int n)
{
	int i,t;
	for(i=1;i<=m;i++)
	{
		if((m%i==0)&&(n%i==0))
		t=i;
	}
	return t;
}
int b(int m,int n)
{
	int i=n;
	while(1)
	{
		if((i%n==0)&&(i%m==0))
		break;
		else
		i++;
	}
	return i;
}
int main()
{
	int n,m,t;
	printf("请输入两个整数:\n");
	scanf("%d%d",&n,&m);
	if(m>n)
	{
		t=m;m=n;n=t;
	}
	printf("最大公约数为%d,最小公倍数为%d",a(m,n),b(m,n));
	return 0;
}
