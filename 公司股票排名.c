#include<stdio.h>
int main() 
{
	double a[10];
	int i,j,k;
	double t;
	printf("请输入十家公司的股票价格:\n");
	for(i=0;i<10;i++)
	{
		scanf("%lf",&a[i]);
	}
	for(i=0;i<9;i++)
	{
		k=i;
		for(j=i+1;j<10;j++)
		{
			if(a[i]<a[j])
			k=j;
		}
		if(k!=i)
		{
			t=a[i];a[i]=a[k];a[k]=t;//必须用t，因为t时double类型； 
		}
	}
	printf("股票价格排名（由高到低）\n");
	for(i=0;i<10;i++)
	{
		printf("第%d名，%lf元\n",i+1,a[i]);
	}
	return 0;
}
