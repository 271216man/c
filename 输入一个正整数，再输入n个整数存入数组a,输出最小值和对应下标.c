#include<stdio.h>
int main()
{
	int n,i,min,x;
	printf("请输入n(1<n<=10)的值:\n");
	scanf("%d",&n);
	int a[n];
	printf("请输入n个整数:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	min=a[0];x=0;//当第一位是最小值时，x没赋值的话，会给出随机值 
	for(i=0;i<n;i++)
	{
		if(min>a[i])
		{
		min=a[i];
		x=i;
	    }
	}
	printf("最小值为%d,下标为a[%d]",min,x);//因为for循环的i++导致i=n，所以不能用i，且i的值会变，要用参数代换 
	return 0;
}
