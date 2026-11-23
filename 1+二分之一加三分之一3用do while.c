#include<stdio.h>
int main()
{
	int i=1,n;
	double sum=0,t;
	printf("输入n:\n");
	scanf("%d",&n);
		do
		{
		t=1.0/i;
		sum=sum+t;
		i++;
	    }
	    while(t>1e-6);
	    {
	    	printf("近似值为%lf\n",sum);
		}
	return 0;
}
