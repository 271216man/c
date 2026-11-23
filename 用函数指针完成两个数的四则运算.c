#include<stdio.h>
double add(double m,double n)
{
	return (m+n);
}
double sub(double m,double n)
{
	return (m-n);
}
double mul(double m,double n)
{
	return (m*n);
}
double div(double m,double n)
{
	return (m/n);
}
double oper(double m,double n,double (*p)(double,double))
{
    double x;
	x=(*p)(m,n);
	return x;	
}
int main()
{
	double s,m,n;
	char op;
	printf("Please input m delate n:\n");
	scanf("%lf%c%lf",&m,&op,&n);
	switch(op)
	{
		case '+':s=oper(m,n,add);break;
		case '-':s=oper(m,n,sub);break;
		case '*':s=oper(m,n,mul);break;
		case '/':s=oper(m,n,div);break;
	}
	printf("%lf%c%lf=%lf",m,op,n,s);
	return 0;
}
