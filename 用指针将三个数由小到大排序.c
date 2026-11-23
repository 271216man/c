#include<stdio.h>
int main()
{
	int t,*p1,*p2,*p3,a,b,c;
	printf("请输入三个整数:a,b,c\n");
	scanf("%d%d%d",&a,&b,&c);
	if(a>b)
	{
		t=a;a=b;b=t;
	}
	if(a>c)
	{
		t=a;a=c;c=t;
	}
	if(b>c)
	{
		t=b;b=c;c=t;
	}
	p1=&a,p2=&b,p3=&c;
	printf("三个整数由小到大排序为:%d %d %d",*p1,*p2,*p3);
	return 0;
} 
