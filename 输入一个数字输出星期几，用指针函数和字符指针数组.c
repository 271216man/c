#include<stdio.h>
int main()
{
	char *name(int n);
	int n;
	printf("请输入星期几的数字:\n");
	scanf("%d",&n);
	printf("数字%3d对应的星期是%s",n,name(n));
	return 0;
}
char *name(int n)
{
	char *s[]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
	if(n>=1&&n<=7)
	return s[n-1];
	else 
	return "error!";
}
