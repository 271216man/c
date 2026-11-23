#include<stdio.h>
int age(int n)
{
	return(n==1)? 10: (age(n-1)+2);
}
int main()
{
	int n;
	printf("请输入第n个人:\n");
	scanf("%d",&n);
	printf("%d",age(n));
	return 0;
}
