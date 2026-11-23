#include<stdio.h>
int main()
{
	int a[3][3],i,j;
	printf("请输入9个数:\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("原数组为:\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			printf("%d",a[i][j]);
		}
		printf("\n");
	}
	int max1=a[0][0],max2=a[0][2];
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			if(i==j)
			{
				if(max1<a[i][j])
				max1=a[i][j];
			}
		}
	}
	for(i=0;i<3;i++)
	{
		for(j=2-i;j>=0;j--)
		{
			if(max2<a[i][j])
			max2=a[i][j];
		}
	}
	printf("max1=%d,max2=%d",max1,max2);
	return 0;
}
