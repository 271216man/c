#include<stdio.h>
double fact(int n)
{
	if(n==1)
	return 1;
	else
	return fact(n-1)+n;
}
int main()
{
	int n;
	printf("请输入一个n的值:\n");
	scanf("%d",&n);
	printf("%.0lf",fact(n));
	return 0;
}
