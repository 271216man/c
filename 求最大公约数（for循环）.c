#include<stdio.h>
int main()
{
	int t,i,sum=0,a,b;
	printf("输入两个整数:\n");
	scanf("%d%d",&a,&b);
	if(a>b)
	{
		t=a;a=b;b=t;
	}
	for(i=1;i<=a;i++)
	{
		if((a%i==0)&&(b%i==0))
		{
			sum=i;
			break;
		}
	}
	printf("最大公约数是%d",sum);
	return 0;
}
