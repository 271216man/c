#include<stdio.h>
int main(void)
{
	int m,n;
	double y;
	printf("Enter m,n(0<m<=n)£»\n");
	scanf("%d %d",&m,&n);
	y=1+1.0/m+1+1.0/n;
	printf("y=%lf\n",y);
	return 0;
}
