#include<stdio.h>
int main()
{
	int a[100],b[100],i,k=0,j,sum=0;
	printf("请输入十个整数:\n");
	for(i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
	}//不是字符串，不用加'\0' 
	for(j=i-1;j>=0;j--)
	{
		if(a[j]%7==0)
		{
		sum=sum+a[j];
		b[k++]=a[j];
	    }
	}
	printf("能被7整除的数为:\n");
	for(i=0;i<k;i++)
	{
		printf("%d",b[i]);
	}
	printf("\n");
	printf("这些整数的和为%d\n",sum);
	return 0;
}
