#include<stdio.h>
#define M 10
int main()
{
	int i,j,a[M]={10,2,8,22,16,4,10,6,14,20},give[M],flat;
	for(j=0;;j++)
	{
		for(i=0;i<10;i++)
		{
			if(a[i]%2!=0)
			{
				a[i]=(a[i]+1);
			}
			a[i]/=2;
			give[i]=a[i];
		}
		flat=1;
		for(i=0;i<M;i++)
		{
			a[(i+1)%10]+=give[i];
		}
		for(i=0;i<10;i++)
		{
			if(a[i]!=a[(i+1)%10])
			{
			flat=0;
			break;
		    }
		}
		if(flat==1)
		break;
	}
	printf("次数为%d\n",j);
	printf("糖果数为%d\n",a[0]);
	return 0;
}
