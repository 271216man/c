#include<stdio.h>
#include<math.h>
int main()
{
	int i,n;
	double result,y=0;
	printf("Enter n:\n");
	scanf("%d",&n);
	if(n<=2)
	{
		for(i=1;i<=n;i++)
		{
			y=y+i;
		}
		result=y;
	}else{
		for(i=3;i<=n;i++)
		{
			y=y+sqrt(i);
		}
		result=3+y;
	}
	printf("平方根和=%.2f",result);
	return 0;
}
