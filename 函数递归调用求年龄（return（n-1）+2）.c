#include<stdio.h>
int age(int n)
{
	if(n==1)
	{
		return 10;
	}
	else
	{
		return age(n-1)+2;
	}
}
int main()
{
	int n;
	printf("请输入第n个人:\n");
	scanf("%d",&n);
	printf("%d",age(n));
	return 0;
}
