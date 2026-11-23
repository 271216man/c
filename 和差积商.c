#include<stdio.h>
int main(void)
{
	int a,b;
	int sum,difference,product;
	double quotient;
	printf("Enter a,b\n");
	scanf("%d%d",&a,&b);
	sum=a+b,difference=a-b,product=a*b,quotient=1.0*a/b;
	printf("sum=%d,difference=%d,product=%d,quotient=%lf",sum,difference,product,quotient);
	return 0;
}
