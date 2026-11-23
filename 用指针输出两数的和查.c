#include<stdio.h>
void s_f(float op1,float op2,float *psum,float *psub)
{
	*psub=op1-op2;
	*psum=op1+op2;
}
int main()
{
	float a,b,c,d;
	printf("请输入两个整数:\n");
	scanf("%f%f",&a,&b);
	s_f(a,b,&c,&d);
	printf("两数的和差为:%f %f\n",c,d);
	return 0;
}
