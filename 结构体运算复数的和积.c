#include<stdio.h>
typedef struct
{
	double real,imag;
}complex;
complex add(complex c1,complex c2)
{
	complex result;
	result.real=c1.real+c2.real;
	result.imag=c1.imag+c2.imag;
	return result;
}
complex product(complex c1,complex c2)
{
	complex result;
	result.real=c1.real*c2.real-c1.imag*c2.imag;
	result.imag=c1.real*c2.imag+c1.imag*c2.real;
	return result;
}
int main()
{
	double a,b,c,d;
	printf("Please input c1,c2's real and imag:\n");
	scanf("%lf%lf%lf%lf",&a,&b,&c,&d);
	complex c1={a,b};
	complex c2={c,d};
	printf("add=%lf+%lfi\n",add(c1,c2).real,add(c1,c2).imag);//可用其他东西替代函数让其更简便如a=add(c1,c2)等； 
	printf("product=%lf+%lfi\n",product(c1,c2).real,product(c1,c2).imag);
	return 0;
}
