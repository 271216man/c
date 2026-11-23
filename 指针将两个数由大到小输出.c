#include<stdio.h>
int main()
{
	int t,*p1,*p2,a,b;
	printf("请输入两个整数:a,b\n");
	scanf("%d%d",&a,&b);
	p1=&a,p2=&b;
	if(*p1<*p2)
	{
		t=*p1;*p1=*p2;*p2=t;//a和b的值都变了 
	}
	printf("整数由大到小输出为:%d %d",*p1,*p2);
	return 0;
}
