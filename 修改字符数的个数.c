#include<stdio.h>
#define M 5
#define N 10
int main()
{
	int i,k;
	char a[M][N]={"Create","Modify","Sort","Skip","Delete"};
	printf("输出原字符串:\n");
	for(i=0;i<M;i++)
	puts(a[i]);
	printf("请输入左边要保留的字符数k(k<=9):\n");
	scanf("%d",&k);
	for(i=0;i<M;i++)
	{
		a[i][k]='\0';//前k个数正常，k+1变结束符 
	}
	printf("新字符串为:\n");
	for(i=0;i<M;i++)
	{
		puts(a[i]);
	}
	return 0;
}
