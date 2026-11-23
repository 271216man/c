#include<stdio.h>
#include<math.h>
int main()
{
	int i,n;
	double y;
	printf("Enter n:");
	scanf("%d",&n);
	for(i=0;i<=n;i++)
	{
		y=pow(2,i);
		printf("2^%d=%.0f\n",i,y);
	}
	return 0;
}
