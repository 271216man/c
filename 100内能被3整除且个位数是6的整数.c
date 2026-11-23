#include<stdio.h>
int main()
{
	int i,n;
	n=100;
	for(i=1;i<=n;i++)
	{
		if((i%3==0)&&(i%10==6))
		{
			printf("%5d",i);
		}
	}
	return 0;
}
