#include<stdio.h>
void f(int a,int b,int c,int *p1,int *p2)
{
	int max,min;
	max=a;min=a;
	if(max<b) max=b;
	if(max<c) max=c;
	if(min>b) min=b;
	if(min>c) min=c;
	*p1=max;
	*p2=min;
}
int main()
{
	int x,y,z;
	int max,min;
	printf("请输入三个数:\n");
	scanf("%d%d%d",&x,&y,&z);
	f(x,y,z,&max,&min);
	printf("最大数=%d,最小数=%d\n",max,min);
	return 0;
}
