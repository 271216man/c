#include<stdio.h>
int main(void)
{
	int fahr,lower,upper;
	double celsius;
	printf("Enter lower,upper:");
	scanf("%d%d",&lower,&upper);
	if(lower<=upper)
	{
		printf("fahr	celsius\n");
		for(fahr=lower;fahr<=upper;fahr+=2)
		{
			celsius=(5.0/9.0)*(fahr-32);
			printf("%4d%6.1lf\n",fahr,celsius);
		}
	}else{
		printf("InvalidValue!\n");
		return 0;
	}
}
