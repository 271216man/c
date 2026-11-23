#include<stdio.h>
int main()
{
	int x;
	double y;
	printf("Enter 用电量x(x>0):\n");
	scanf("%d",&x);
	if(0<x&&x<50)
	{
		y=0.53*x;
	}else{
		y=0.53*50+0.58*(x-50);
	}
	printf("电费为%f",y);
	return 0;
}
