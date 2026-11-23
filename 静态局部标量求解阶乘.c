#include<stdio.h>
double a(int n)
{
	if(n==1)
	return 1;
	else
	return a(n-1)*n;
}
int main()
{
	int i;
	static m;
	double t;
	printf("Enter number m:\n");
	scanf("%d",&m);
	for(i=1;i<=m;i++)
	{
		t=a(i);
		printf("%d!=%.0lf\n",i,t);
	}
	return 0;
}
