#include<stdio.h>
int main()
{
	int *p1,*p2,a,b;
	printf("请输入两个整数:a,b\n");
	scanf("%d%d",&a,&b);
	p1=&a,p2=&b;
	printf("这两个整数为%d,%d",*p1,*p2);
	return 0;
}
