#include<stdio.h>
int main()
{
	int i,j,n;
	double item=1;
	double sum=0,t;
	printf("输入n的值:\n");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		item=1;
		for(j=1;j<=i;j++)
		{
			item=item*j;//当从2阶乘开始item又用回之前的值,所以要把item放进for循环里 
		}
		t=1.0/item;//分数是double类型 
		sum=sum+t;
	}
	sum=sum+1;
	printf("%.100lf",sum);//这个算出来的值是e所以要很多小数才能看出差异 
	return 0;
}
