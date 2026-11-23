#include<stdio.h>
int main()
{
	int i;
	for(i=1;i<=99;i++)
	{
		if((i*i-i)%10==0)
		printf("%5d",i);
	}
	return 0;
}
