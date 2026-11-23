#include<stdio.h>
#define M 1000
int main()
{
	int i=0,j,k=0,x;
	char a[M],b[M];
	printf("请输入字符串:\n");
	while((a[i]=getchar())!='\n'&&i<M-1)
	i++;
	a[i]='\0';
	for(j=0;j<i;j++)
	{
		if((a[j]>='0')&&(a[j]<='9'))//if(((a[j]>='0')&&(a[j]<='9'))&&(a[j]-'0'==x))更简便 
		{
			b[k++]=a[j];
		}
	}
	b[k]='\0';
	printf("请输入需要统计的数字x:\n");
	scanf("%d",&x);
	i=0; 
	for(k=0;b[k]!='\0';k++)
	{
	if(b[k]-'0'==x)//数组里是ASCII码，要转换； 
	{
		i++;
	}	
	}
	printf("个数为%d",i);
	return 0;
}
