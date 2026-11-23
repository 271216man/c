#include<stdio.h>
int main(void)
{
	double x,y;
	printf("Enter x");
	scanf("%lf",&x);
	if(x!=0)
	{y=1/x;
	}else{
		y=0;
	}
	printf("y=f(%lf)=%.1lf\n",x,y);
	return 0;
}
