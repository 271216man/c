#include<stdio.h>
#define M 100
void b(float *arr,int n);
int main()
{
	int i,j,n;
	float a[M];
	printf("请输入数值个数:\n");
	scanf("%d",&n);
	printf("请输入n个数值:\n");
	for(i=0;i<n;i++)
	{
		scanf("%f",&a[i]);
	}
	b(a,n);
	return 0;
}
void b(float *arr,int n)
{
	float *p,*max;
	int id=0;//不初始化，当n=1时就会乱码 
	p=arr;max=arr;
	for(p=arr+1;p<arr+n;p++)
	{
		if(*p>*max)
		{
			max=p;
			id=p-arr;
		}
	}
	printf("最大值为%f,下标为%d",*max,id);
}
