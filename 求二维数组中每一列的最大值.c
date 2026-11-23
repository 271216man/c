#include<stdio.h>
#define m 3
#define n 4
int main()
{
	int a[m][n]={{32,75,64,22},{85,90,78,91},{54,84,76,61}};
	int i,j,max;
	for(j=0;j<4;j++)
	{
	max=a[0][j];
	for(i=0;i<3;i++)
			if(a[i][j]>max)
			max=a[i][j];
		printf("第%d列的最大值为%d\n",j,max);
    }
	return 0;
}

