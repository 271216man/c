#include<stdio.h>
#define N 5
int main()
{
	int a[N],i,j,k,t;
	printf("Input five number:\n");
	for(i=0;i<N;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<N-1;i++)
	{
		k=i;
		for(j=i+1;j<N;j++)
		{
			if(a[k]>a[j])
			k=j;
			if(k!=i)
			{
				t=a[i];a[i]=a[k];a[k]=t;
            }
		}
	}
	for(i=0;i<N;i++)
	{
		printf("%4d",a[i]);
	}
	return 0;
}
