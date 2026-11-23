#include<stdio.h> 
int main()
{
	int sign=1,i,n;
	double sum=0.0;
	printf("Enter n:\n");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		sum=sum+sign*i*1.0/(2*i-1);
		sign=-sign;
	}
	printf("½á¹û=%lf",sum);
	return 0;
}
