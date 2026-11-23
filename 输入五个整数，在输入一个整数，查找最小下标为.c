#include<stdio.h>
#define M 100
int main()
{
	int i,j,k=0,a[M];
	printf("请输入五个整数:\n");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	a[i]='\0';
	printf("请输入要查找的数:\n");
	scanf("%d",&j);
	for(i=0;a[i]!='\0';i++)
	{
		if(a[i]==j)
		{
			k=1;
			break;
		}
	}
	if(k==1)
	printf("最小下标为%d\n",i);
	else
	printf("Not Found\n");
	return 0;
}
