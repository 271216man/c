#include<stdio.h>
int main()
{
	int k,i,j;
	for(i=1;i<=9;i++)
	{
		for(j=1;j<=9;j++)
		{
		k=i*j;
		printf("%d*%d=%d\n",i,j,k);
	    }
	}
	return 0;
}
