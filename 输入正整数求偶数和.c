#include<stdio.h>
int main()
{
	int n,sum=0;
	printf("输入一批正整数，求偶数和\n");
	while(scanf("%d",&n)==1&&n>0)//输入整数返回值为1，后限制n>0 
	{
		if(n%2==0)
		{
		sum=sum+n;
	    }
	}
	printf("偶数和为%d",sum);
	return 0;
}
