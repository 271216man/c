#include<stdio.h>
int main()
{
	int i,n,m;
	printf("请输入任意整数:\n");
	scanf("%d",&n);
	while(n>0)
	{
		m=n%10;
		n=n/10;
		printf("%d",m);
	}
	return 0;
}
