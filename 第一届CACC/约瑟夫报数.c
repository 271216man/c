#include<stdio.h>
int main()
{
	int i,n,m,k=0,count;
	scanf("%d%d",&n,&m);
	int a[n];
	for(i=0;i<n;i++)
	{
	a[i]=i+1;
    }
    count=n,i=0;
    while(count>1)
    {
    	if(a[i]!=0)
    	k++;
    	if(k==m)
    	{
    		a[i]=0;k=0;count--;
		}
		i=(i+1)%n;//让i++的同时不让它溢出； 
	}
	for(i=0;i<n;i++)
	{
		if(a[i]!=0)
		{
			printf("%d",a[i]);
			break;
		}
	}
	return 0;
}
