#include<stdio.h>
int main()
{
	int i=0,s=0;
	do
	{
		i++;
		s+=i*i;
		if(s>1000)
		{
			break;
		}
	}
	while(1);
	printf("小于1000的最大累加值为%d,第n位为%d",s-i*i,i-1);//大于了要减回去 
	return 0;
}
