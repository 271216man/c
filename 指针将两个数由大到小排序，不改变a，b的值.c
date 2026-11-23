#include<stdio.h>
int main()
{
	int *p1,*p2,a,b;
	printf("请输入两个整数的值：a,b\n");
	scanf("%d%d",&a,&b);
	p1=&a,p2=&b;
	if(a<b)
	{
		p1=&b,p2=&a;
	}
	printf("将两个数从大到小排序为:%d %d",*p1,*p2);
	return 0;
}
