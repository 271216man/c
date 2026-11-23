#include<stdio.h>
int main()
{
	int n;
	printf("请输入n的值:\n");
	scanf("%d",&n);
	double a[n];
	printf("继续输入n个值:\n");
	int i;
	for(i=0;i<n;i++)
	{
		scanf("%lf",&a[i]);
	}
	int j;
	double k;
	for(i=0;i<n;i++)
	{
		for(j=i;j<n;j++)
		{
			if(a[i]>a[j])
			{
			k=a[i];a[i]=a[j];a[j]=k;
		    }
		}
	}
	for(i=0;i<n;i++)
	{
		printf("%lf\n",a[i]);
	}
	return 0;
}
