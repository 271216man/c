#include<stdio.h>
#include<math.h>

double f1(int x,int n)//传参，把main里的x传入 
{
	return pow(x,n);
}
double f2(int n)
{
	int i;
	double t=1;
	for(i=1;i<=n;i++)
	{
		t=t*i;
	}
	return t;
}
double f3(int x,int n)//因为f（1）要用到x，所以要传参 
{
	double t,sum=0;
	int i;
	for(i=1;i<=n;i++)
	{
		t=f1(x,i)/f2(i);//函数调用时不用写类型 
		sum=sum+t;
	}
	return sum;
}
int main()
{
	int n,x;
	printf("请输入n和x的值:\n");
	scanf("%d%d",&n,&x);
		printf("%lf",(f3(x,n)+1));
	return 0;
}
