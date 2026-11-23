#include<stdio.h>
double a(int n)
{
	if(n==1)
	return 1;//多余了，可要可不要 
	else
	return n*n;
}
double b(int n)
{
	if(n==1)
	return 1;
	else
	return b(n-1)+a(n);//也可以改为return b(n-1)+n*n,但题目有要求 
}
int main()
{
	int n;
	printf("请输入n的值:\n");
	scanf("%d",&n);
	printf("前n项和为%.0lf",b(n));
	return 0; 
}
