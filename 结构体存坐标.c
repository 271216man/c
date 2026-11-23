#include<stdio.h>
struct a
{
	double x,y,z;
}s1;
int main()
{
	printf("请输入x坐标和y坐标,z坐标:\n");
	scanf("%lf%lf%lf",&s1.x,&s1.y,&s1.z);
	printf("坐标为:%lf,%lf,%lf",s1.x,s1.y,s1.z);
	return 0;
}
