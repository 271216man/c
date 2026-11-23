#include<stdio.h>
int main()
{
	int sum=0,x,x1=1,x2=1,i;
	printf("%6d,%6d",x1,x2);
	for(i=1;i<=8;i++)
	{
		x=x1+x2;
		printf("%6d",x);
		x1=x2;
		x2=x;
		sum=sum+x;
	}
	return 0;
}
