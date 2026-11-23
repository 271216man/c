#include<stdio.h>
double fact(int n);
int main()
{
	int i,n;
	double sum=0;
	printf("Enter n:\n");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		sum=sum+fact(i);
	}
	printf("共N项阶乘之和=%lf\n",sum);
	return 0;
}
    double fact(int n)
    {
    	int i;
    	double product=1;
    	for(i=1;i<=n;i++)
    	{
    		product=product*i;
		}
    	return product;
	}
