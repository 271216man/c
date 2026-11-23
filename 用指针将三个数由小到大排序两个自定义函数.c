#include<stdio.h>
void swap(int *x,int *y)
{
	int t=*x;
	*x=*y;
	*y=t;
}
void sort3(int *p1,int *p2,int *p3)
{
	if(*p1>*p2) swap(p1,p2);
	if(*p1>*p3) swap(p1,p3);
	if(*p2>*p3) swap(p2,p3);
}
int main()
{
	int a,b,c;
	printf("请输入三个整数:a.b.c\n");
	scanf("%d%d%d",&a,&b,&c);
	sort3(&a,&b,&c);
	printf("由小到大排序为: %d %d %d\n",a,b,c);
	return 0;
}
