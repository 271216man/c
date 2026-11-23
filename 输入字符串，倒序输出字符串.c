#include<stdio.h>
#define M 80
int main()
{
	int i,k=0;
	char a[M],b[100];
	printf("请输入字符串:\n");
	for(i=0;i<M;i++)//用gets就不用写那么多了 
	{
		scanf("%c",&a[i]);//不写取地址符照样能运行，但运行错误； 
		if(a[i]=='\n')//不写这个会塞入垃圾值 
		break;
	}
	a[i]='\0';
	printf("原字符串为%s:\n",a);
	for(i=i-1;i>-0;i--)
	{
		b[k++]=a[i];
	}
	b[k]='\0';
	printf("倒序字符串为%s:\n",b);
	return 0;
}
