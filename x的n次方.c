#include<stdio.h>
int main()
{
	int n,i;
	double x,product=1;
	printf("请输入x和n的值:\n");
	scanf("%lf%d",&x,&n);
	for(i=1;i<=n;i++)
	{
		product=product*x; 
	}
	printf("值为%lf",product);
	return 0;
}
