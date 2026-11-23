#include<stdio.h>
#define M 100
int main()
{
	char a[M],b[M];
	int i=0,j,k=0;
	printf("请输入字符串:\n");
	while((a[i]=getchar())!='\n'&&i<M-1)
	i++;
	a[i]='\0';
	for(j=0;j<i;j++)
	{
		if(!((j%2!=0)&&(a[j]%2!=0)))//可以不用逻辑非，但要用continue和else较麻烦 
		b[k++]=a[j];
	}
	b[k]='\0';
	printf("新字符串为%s",b);
	return 0;
}
