#include<stdio.h>
#include<math.h>
int main()
{
	int i=1;
	double sum=0;
	do
	{
		sum+=pow(i,2);
		i++;
	}
		while(sum<=1000);//do后面一定要有while 
	printf("小于1000的累加和为%lf,n=%d",sum-(i-1)*(i-1),i-2);//i加1后sum大于1000，后面i又加1；令i=0，i++放前面就简单了 
	return 0;
}
