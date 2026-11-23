#include<stdio.h>
int main()
{
	int i,count=0,n;
	printf("ÇëÊäÈënµÄÖµ:\n");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		if(i%10!=0&&i%5==0)
		{
			printf("%5d",i);
			count++;
			if(count%10==0)
			{
				printf("\n");
			}
		}
	}
	return 0;
}
