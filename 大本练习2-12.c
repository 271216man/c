#include<stdio.h>
int main(void)
{
	int i,n,sign=1;
	double sum=0,item;
	printf("Enter n:");
	scanf("%d",&n);
	for(i=1;i<=n;i+=3)
	{
	item=1/(double)i*sign;	
		sum=sum+item;
		sign=-sign;
	}
	printf("sum=%f",sum);
	return 0;
}

