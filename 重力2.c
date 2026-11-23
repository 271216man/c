#include<stdio.h>
int main(void)
{
double h,s,x,t;
h=100;
printf("请输入下落时间t=");
scanf("%lf",&t);
s=1.0/2*10*t*t;
x=h-s;
printf("下落高度s=%lf,剩余高度x=%lf\n",s,x);
return 0;
}
