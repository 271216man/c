#include<stdio.h>
int main()
{
	int extra;
	int pay;
	double kg;
	printf("Enter kg:\n");
	scanf("%lf",&kg);
	if(kg<=1)
	{
	pay=8;
	printf("%d",pay);
    }
	else if(1<kg&&kg<=5)
	{
		double weight;
		weight=kg-1;
		int extra=(int)weight;
		if(weight>extra)
		{
	    extra++;
		}
		pay=8+2*extra;//1kg的费用加余量的费用 
		printf("%d",pay);
	}
	else if(kg>5)
	{
		double weight;
		weight=kg-5;
		int extra=(int)weight;
		if(weight>extra)
		{
			extra++;
		}
			pay=16+extra*3;
	printf("pay=%d\n",pay);
    }
	return 0;
    }
