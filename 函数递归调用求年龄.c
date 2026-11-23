#include<stdio.h>
int age(int n)
{
	int c;
	if(n==1)
	c=10;
	else
	c=age(n-1)+2;
	return (c);
}
int main()
{
	int n;
	int c;
	printf("Please enter n:\n");
	scanf("%d",&n);
	printf("%d",age(n));
	return 0;
}

