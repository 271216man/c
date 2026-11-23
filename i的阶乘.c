#include<stdio.h>
double fact(int n);
int main()
{
	int i,n;
	double result;
	printf("Enter n:");
	scanf("%d",&n);
	for(i=0;i<=n;i++)
	{
		result=fact(i);
	printf("%d!=%.0f\n",i,result);
	}
	return 0;
}
    double fact(int n)
    {
    int i;
    double product=1;
    	for(i=0;i<=n;i++)
    	{
    		if(i>0)
    		{
    		product=product*i;
    }else
    product=1;
		}
		return product;
	}
