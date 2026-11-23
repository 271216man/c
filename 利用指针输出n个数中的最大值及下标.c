#include<stdio.h>
#define M 100
int main() 
{
	int i,j=0,n;
	float a[M],*p,t;
	printf("请输入数值个数:\n");
	scanf("%d",&n);
	printf("请输入n个数:\n");
	for(i=0;i<n;i++)
	{
		scanf("%f",&a[i]);
	}
	t=*a;
	for(i=0;i<n-1;i++)
	{
		p=a;
		p+=i;
		if(t<*(p+1))
		{
			t=*(p+1);
			j=i+1;
		}
	}
	printf("最大数为%f,下标为%d",t,j);
	return 0; 
}
