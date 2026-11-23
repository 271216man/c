#include<stdio.h>
int main(void)
{
	int i,n;
	double sum=0,item;
	printf("Enter n:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
	item=1/(double)i;	
		sum=sum+item;
	}
	printf("sum=%f",sum);
	return 0;
}
