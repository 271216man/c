#include<stdio.h>
int a(int n)//void类型的不用写返回值return，直接写a（n) 
{
	int b,i;
	if(n<0)
	{
		printf("-");
		n=-n;
	}
	if(n>0)
	{
		b=n%10;
		printf("%d",b);
		n=n/10;
		return a(n);
	}
	return 0;//如果n=0，必须返回一个int值 
}
int main()
{
	int n;
	printf("请输入任意整数:\n");
	scanf("%d",&n);
	a(n);
	return 0;
}
