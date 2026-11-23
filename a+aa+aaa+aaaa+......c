#include<stdio.h>
int main()
{
	int a,n,i,t,f;
	printf("请输入a和n的值:\n");
	scanf("%d%d",&a,&n);
	double sum=a;
	for(i=1;i<=n;i++)
	{
		f=f*10;
		t=a*f;
		sum=sum+t;
	}
	printf("%lf",sum);
	return 0;
}
