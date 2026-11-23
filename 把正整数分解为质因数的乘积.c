#include<stdio.h>
int main()
{
	int i=2,n;
	printf("请输入正整数n的值:\n");
	scanf("%d",&n);
	printf("%d=1",n);
	do
	{
		if(n%i==0)
		{
			printf("*%d",i);
			n=n/i;
		}
		else
		{
			i++;
		}
	}
	while(n!=0);
	return 0;
}
