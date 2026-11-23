#include<stdio.h>
int main()
{
	int n,i;
	printf("Enter n:\n");
	scanf("%d",&n);
	int a[100];
	printf("请输入任意大小和个数数字:\n");
	for(i=0;i<n;i++)
	{
	scanf("%d",&a[i]);
    }
	int b[10]={0};
	for(i=0;i<n;i++)
	{
		if(a[i]>=0&&a[i]<=9)
		b[a[i]]++;
	}
	for(i=0;i<10;i++)
	printf("%d出现的次数为%d\n",i,b[i]);
	return 0;
}
