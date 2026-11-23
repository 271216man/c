#include<stdio.h>
int a(long long int m,long long int n)
{
	int r;
	if(m<0||n<0)
	return 0;
	while(n!=0)
	{
		r=m%n;m=n;n=r;
	}
	return m;
}
long long int b(long long int m,long long int n)
{
	if(m<0||n<0)
	return 0;
	int c=a(m,n);
	long long int d=(m/c)*n;//·ÀÖ¹m*nÒç³ö£»
	return d; 
}
int main()
{
	long long int m,n,t;
	scanf("%lld%lld",&m,&n);
	if(m<0||n<0)
	{
		printf("Input Error");
		return 0;
	}
	if(m>n)
	{
		t=m;m=n;n=t;
	}
	printf("%d ",a(m,n));
	printf("%lld",b(m,n));
	return 0;
}
