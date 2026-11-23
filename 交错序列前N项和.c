#include<stdio.h>
int main(void)
{
	int n,i; 
	double sum=0.0;
	double sign=1.0;
	printf("Enter n:");
	scanf("%d",&n);
	for(i=1;i<=n;i++);//i时赋值语句，说完了加 
	{
		sum=sum+sign*(double)i/2*i-1; 
		sign=-sign;
		printf("sum=%.2lf\n",sum);
		return 0;
	}
	
	
}
