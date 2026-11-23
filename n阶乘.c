#include<stdio.h>
int main(void)
{
	int i,n;
	double product=1.0;
	printf("Enter n:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		product=product*i;
	}
	printf("n!=%.0f\n",product);
	return 0; 
}
