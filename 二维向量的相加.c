#include<stdio.h>
struct Vector//向量； 
{
	double x,y;
}v1,v2,v3;
int main()
{
	printf("Please input bivector v1,v2(x,y):\n");//二维向量；也可以写成2D vector； 
	scanf("%lf%lf%lf%lf",&v1.x,&v1.y,&v2.x,&v2.y);
	v3.x=v1.x+v2.x;v3.y=v1.y+v2.y;
	printf("The result of addition v3(%lf,%lf)\n",v3.x,v3.y);//sum of v1 and v2;
	return 0;
}
