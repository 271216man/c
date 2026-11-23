#include<stdio.h>
int main()
{
	int i;
	double points[4][2];
	printf("请输入四个坐标(x y):\n");
	for(i=0;i<4;i++)
	{
		printf("请输入第%d个坐标",i+1);
	scanf("%lf%lf",&points[i][0],&points[i][1]);
    }
    printf("这四个坐标为:\n");
    for(i=0;i<4;i++)
    {
    printf("(%lf,%lf)\n",points[i][0],points[i][1]);
    }
    return 0;
}
