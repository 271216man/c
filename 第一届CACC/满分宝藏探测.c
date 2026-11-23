#include<stdio.h>
#define M 1000005//科学计数法在c语言里是浮点数double，所以不能用； 
static long long a[M],premax[M],premin[M],sufmax[M],sufmin[M];
int main()
{
	int n,k,i;
	long long max1,min1,max2,min2,max,min,cur,best;
	scanf("%d%d",&n,&k);
	for(i=0;i<n;i++)
	{
		scanf("%lld",&a[i]);
	}
	premax[0]=premin[0]=a[0];
	for(i=1;i<n;i++)
	{
		premax[i]=a[i]>premax[i-1]?a[i]:premax[i-1];
		premin[i]=a[i]<premin[i-1]?a[i]:premin[i-1];
	}
	sufmax[n-1]=sufmin[n-1]=a[n-1];
	for(i=n-2;i>=0;i--)
	{
		sufmax[i]=a[i]>sufmax[i+1]?a[i]:sufmax[i+1];
		sufmin[i]=a[i]<sufmin[i+1]?a[i]:sufmin[i+1];
	}
	best=LLONG_MAX;
	for(i=0;i<=n-2-k;i++)
	{
		max=premax[i]>sufmax[i+k+1]?premax[i]:sufmax[i+k+1];
		min=premin[i]<sufmin[i+k+1]?premin[i]:sufmin[i+k+1];
		cur=max-min;
		if(cur<best)
		best=cur;
	}
	printf("%lld",best);
	return 0;
}
