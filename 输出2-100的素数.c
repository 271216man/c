#include<stdio.h>
int isprime(int n)
{
	int i,t;
	for(i=2;i<=n-1;i++)
	{
		t=n%i;
		if(t==0)
		break;
	}
	if(i>=n)
	return 1;
	else
	return 0;
}
int main()
{
	int i,count=0;
	for(i=2;i<=100;i++)
	{
		if(isprime(i)==1)
		{
			printf("%5d",i);
			count++;
			if(count%10==0)
			printf("\n");
		}
	}
	return 0;
}
