#include<stdio.h>
int main()
{
	char ch;
	double x;
	printf("输入ch:\n"); 
	scanf("%c",&ch);
	if(ch>='a'&&ch<='z')
	{
		printf("ch是小写字母\n"); 
	}
	else if(ch>='A'&&ch<='Z')
	{
		printf("ch是大写字母\n");
	}
	printf("输入x\n");
	scanf("%lf",&x);
	if(3<=x&&x<=5)
	{
		printf("x是%lf\n",x);
	}
	else if(x==0)
	{
	    int y;
	    y=!x;
		printf("%d\n",y);
	}
	return 0;
}
