#include<stdio.h>
int main()
{
	int i,a,b,c;
	double sum=0;
	printf("请分别输入abc的值:\n");
	scanf("%d%d%d",&a,&b,&c);
	for(i=1;i<=a;i++)
	{
		sum=sum+i;
	}
	for(i=1;i<=b;i++)
	{
		sum=sum+i*i;
	}
	for(i=1;i<=c;i++)
	{
		sum=sum+1.0/i;
	}
	printf("结果为%lf\n",sum);
	return 0;
}
