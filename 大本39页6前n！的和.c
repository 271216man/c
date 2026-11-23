#include<stdio.h>
int main()
{
	int i,n;
	double fact(int n);
	double result,e=0;
	printf("Enter n:\n");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		e=e+fact(i);
	}
	result=e;
	printf("e=%f",result);
}
    double fact(int n)
    {
    	int i;
    	double product=1.0;
    	for(i=1;i<=n;i++)
    	{
    		product=product*i;
		}
		return product;
	}
