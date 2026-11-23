#include<stdio.h>//只能得70分，因为还要学线段树和懒标记； 
#define M 500005
static int f[M],s[M],t[M],o[M];
static long long sum=0,y[M],a[M];//因为sum放栈里会溢出,且y的值可能很大，如果加的数很大，int数组接不住； 
int main()
{
	int n,m,i,j;
	scanf("%d%d",&n,&m);
	for(i=0;i<m;i++)
	{
		scanf("%d",&f[i]);
		if(f[i]==0)
		scanf("%d%d%d%lld",&s[i],&t[i],&o[i],&y[i]);
		else
		scanf("%d%d",&s[i],&t[i]);
	}
	for(i=0;i<m;i++)
	{
		if(f[i]==0)
		{
			for(j=s[i]-1;j<=t[i]-1;j++)
			{
				if(o[i]==0)
			 {
				if(a[j]%2==0)//if((a[j]&1)==o[i])也可以，意思是取二进制最低位； 
				{
					a[j]+=y[i];
				}
			 }
				else
				{
					if(a[j]%2!=0)
				a[j]+=y[i];
				}//不要用(int)fabs(a[j]%2!=0),会多算几次，而且fabs只能表示9e15，会溢出，且int装不下这么大的数； 
			}
		}
		else
		{
			for(j=s[i]-1;j<=t[i]-1;j++)
			{
				sum+=a[j];
			}
			printf("%lld\n",sum);
			sum=0;//sum要清零; 
		}
	}
	return 0;
}
