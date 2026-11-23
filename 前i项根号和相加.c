#include<stdio.h>
#include<math.h>
int main()
{
	int i,n;
	double s=0,t=0;
	printf("请输入n的值:\n");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		t=t+sqrt(i);
		s=s+t;
	}
	printf("输出的值为:%lf",s);
	return 0;
}
