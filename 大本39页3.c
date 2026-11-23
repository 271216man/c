#include<stdio.h>
int main()
{
	int m,n,i;
	double sum=0;
	printf("Enter m(m<=n),n\n");
	scanf("%d%d",&m,&n);
	for(i=m;i<=n;i++)
	{
		sum=sum+i*i+1.0/i;
	}
	printf("½á¹û=%f",sum);
	return 0;
 } 
