#include<stdio.h>
#define M 10000
int main()
{
	int a[M],m,b[M],i=0,j,k,r;
	printf("请输入一个十进制整数m:\n");
	scanf("%d",&m);
	printf("请输入要转换的进制k(2<=k<=9):\n");
	scanf("%d",&k);
	if(m==0)
	{
		printf("0\n");
		return 0;
	}
	do
	{
		a[i++]=m%k;
		r=m/k;
		m=r;
	}
	while(r!=0);
	printf("%d进制数为:\n");
	j=i-1;
	for(i=j;i>=0;i--)
	{
		printf("%d",a[i]);
	}
	return 0;
}
