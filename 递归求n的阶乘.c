#include<stdio.h>
double a(int n)
{
	if(n==0||n==1)
	return 1;
	else
	return a(n-1)*n; 
}
int main()
{
	int n;
	printf("ÇëÊäÈënµÄÖµ:\n");
	scanf("%d",&n);
	printf("%lf",a(n));
	return 0;
}

