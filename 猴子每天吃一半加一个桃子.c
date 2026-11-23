#include<stdio.h>
int main()
{
	int i=0;
	double x=1;
	do
	{
		i++;
		x=2*x+2;
	}
	while(i!=9);
	printf("第1天摘了%lf个桃子",x);
	return 0;
}
