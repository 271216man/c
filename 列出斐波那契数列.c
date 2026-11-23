#include<stdio.h>
int main()
{
	int i,x1=0,x2=1;
	printf("%d,%d\n",x1,x2);
	for(i=1;i<=100;i++)
	{
		x1+=x2;
		x2+=x1;
		printf("%d,%d\n",x1,x2);
	}
	return 0;
}
