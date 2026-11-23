#include<stdio.h>
#include<math.h>
int main()
{
	int i,j,k,n,flag=1;
	printf("请输入n的值（有多少个数字）\n");//矩阵总元素个数 
	scanf("%d",&n);
	k=sqrt(n);
	int a[k][k];
	printf("请输入%d个数\n",n);
	for(i=0;i<k;i++)
	{
		for(j=0;j<k;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<k;i++)
	{
		for(j=i+1;j<k;j++)
		{
			if(a[i][j]!=a[j][i])
			{
				flag=0;
				break;
			}
		}
		if(flag==0)
		break;
	}
	if(flag==1)
	printf("这是对称矩阵\n");
	else
	printf("这不是对称矩阵\n");
	return 0;
}
