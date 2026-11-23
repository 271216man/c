#include<stdio.h>
int main()
{
	int a,b,c,t;
	printf("三角形的三边a,b,c:\n");
	scanf("%d%d%d",&a,&b,&c);
	if(a>b){t=a;a=b;b=t;}
	if(a>c){t=a;a=c;c=t;}
	if(b>c){t=b;b=c;c=t;}
	if(a+b<=c)
	{
		printf("Not a triangle");
	}
	else if(a==b&&b==c)
	{
		printf("it is a Equilateral");
	}
	else if(a==b||b==c)
	{
		printf("it is a Isosceles");
	}
	else
	{
		printf("it is a Triangle");
	}
	return 0;
}
