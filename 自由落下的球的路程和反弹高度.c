#include<stdio.h>
int main()
{
	double h=100,sum=100;
	int i,n;
	printf("请输入第n次落地的值:\n");
	scanf("%d",&n);
	for(i=2;i<=n;i++)
	{
		h=h/2;
		sum=sum+2*h;
		
	}
	if(n==1)
	{
		h=50;
	}
	if(n<=0)
	printf("输入错误"); 
	printf("共经历%lf米，第%d次反弹高度是%lf米",sum,n,h);
	return 0;
}
