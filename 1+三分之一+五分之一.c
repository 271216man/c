#include<stdio.h>
int main(void)
{
	int i,n;
	double sum=0,item;
	printf("Enter n:");
	scanf("%d",&n);
	for(i=1;i<=n;i+=2)
	{
	item=1/(double)i;	
		sum=sum+item;
	}
	printf("sum=%f",sum);
	return 0;
}

