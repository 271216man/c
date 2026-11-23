#include<stdio.h>
int main()
{
	int i,n,k,count=0; 
	for(n=100;n<=200;n++)
	{
		k=n-1;
		for(i=2;i<=k;i++)
		{
			if(n%i==0)
			{
				break;
			}
		}
			if(i>=k+1)
			{
				printf("%5d",n);
				count++;
				if(count%10==0)   printf("\n");
			}
	}
	return 0;
}
