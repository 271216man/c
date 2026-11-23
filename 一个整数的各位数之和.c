#include<stdio.h>
int main()
{
	int n,t,sum=0;
	printf("ÇëÊäÈënµÄÖµ:\n");
	scanf("%d",&n);
	do
	{
		t=n%10;
		n=n/10;
		sum+=t;
	}
	while(n!=0);
	printf("%d",sum);
	return 0;
}
