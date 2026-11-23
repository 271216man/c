#include<stdio.h>
int main()
{
	int k;
	double sum=0;
	for(k=1;k<=100;k++) sum+=k;
	for(k=1;k<=50;k++) sum+=k*k;
	for(k=1;k<=10;k++) sum+=1.0/k;
	printf("%lf",sum);
	return 0;
}
