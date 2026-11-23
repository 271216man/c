#include<stdio.h>
int main()
{
	int i;
	for(i=1;i<=1000;i++)
	{
		if((i%7==0||i%11==0)&&(i%77!=0))
		printf("%5d",i);
	}
	return 0;
}
