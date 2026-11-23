#include<stdio.h>
#include<math.h>
int isPrime(int n);
int main()
{
	int count=0,n;
	for(n=100;n<=200;n++)
	{
		if(isPrime(n))
		{
			printf("%5d",n);
			count++;
			if(count%10==0)
			{
				printf("\n");
			}
		}
	}
	return 0;
}
int isPrime(int n)
{
	int i,k=(int)sqrt(n);
	for(i=2;i<=k;i++)
	{
		if(n%i==0)
		return 0;
	}
	return 1;
}
